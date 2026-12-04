#include <Wire.h>

#define TSL2591_ADDR 0x29

// Gain-instellingen gecombineerd met 600 ms integratietijd (0x05):
// 0x35 = MAX  (9876x)
// 0x25 = HIGH (428x)
// 0x15 = MED  (25x)
// 0x05 = LOW  (1x)
const uint8_t GAIN_REGS[4] = { 0x35, 0x25, 0x15, 0x05 };

const uint16_t HIGH_THRESH = 50000;  // Boven deze waarde: gevoeligheid verlagen
const uint16_t LOW_THRESH  = 1500;   // Onder deze waarde: gevoeligheid verhogen

uint8_t gainIdx = 0;  // Start op index 0 (MAX gevoeligheid)

void wr(uint8_t reg, uint8_t val)
{
  Wire.beginTransmission(TSL2591_ADDR);
  Wire.write(0xA0 | reg);
  Wire.write(val);
  Wire.endTransmission();
}

uint8_t rd8(uint8_t reg)
{
  Wire.beginTransmission(TSL2591_ADDR);
  Wire.write(0xA0 | reg);
  Wire.endTransmission(false);

  Wire.requestFrom(TSL2591_ADDR, (uint8_t)1);
  return Wire.read();
}

uint16_t rd16(uint8_t reg)
{
  Wire.beginTransmission(TSL2591_ADDR);
  Wire.write(0xA0 | reg);
  Wire.endTransmission(false);

  Wire.requestFrom(TSL2591_ADDR, (uint8_t)2);

  uint16_t low  = Wire.read();
  uint16_t high = Wire.read();

  return (high << 8) | low;
}

// Voert één volledige, gegarandeerd afgeronde meting uit op de huidige gain
uint16_t measureTSL()
{
  wr(0x00, 0x01);               // Lopende integratie stoppen (reset AVALID naar 0)
  wr(0x01, GAIN_REGS[gainIdx]); // Gain + 600 ms integratietijd instellen
  wr(0x00, 0x03);               // Start een nieuwe meting

  unsigned long start = millis();
  // Wacht tot AVALID (bit 0 van statusregister 0x13) 1 wordt (max 900 ms timeout)
  while ((rd8(0x13) & 0x01) == 0)
  {
    if (millis() - start > 900) break;
    delay(5);
  }

  return rd16(0x14);            // CH0 full spectrum uitlezen
}

void setup()
{
  Serial.begin(115200);
  Wire.begin();

  wr(0x00, 0x01);  // Power ON
  delay(50);
}

void loop()
{
  uint16_t val = measureTSL();

  // Te fel signaal -> stap terug in gevoeligheid en meet direct opnieuw
  while (val > HIGH_THRESH && gainIdx < 3)
  {
    gainIdx++;
    val = measureTSL();
  }

  // Te zwak signaal -> stap omhoog in gevoeligheid en meet direct opnieuw
  while (val < LOW_THRESH && gainIdx > 0)
  {
    gainIdx--;
    val = measureTSL();
  }

  Serial.println(val);
}