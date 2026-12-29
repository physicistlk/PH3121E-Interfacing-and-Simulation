// Week 3 Starter Skeleton: Bare-Metal I2C Register Read (NO sensor library!)
// Refer to BMP280 & LM75 datasheets to fill every TODO before uploading.

#include <Wire.h>

// TODO: Fill 7-bit I2C addresses from the datasheets (verify with I2C scanner)
const uint8_t BMP280_ADDR = 0x00; // TODO: 0x76 or 0x77 depending on SDO pin
const uint8_t BMP280_ID_REG = 0x00; // TODO: CHIP_ID register address

const uint8_t LM75_ADDR = 0x00;     // TODO: 7-bit address when A2=A1=A0=0
const uint8_t LM75_TEMP_REG = 0x00; // TODO: Temperature register pointer

void setup() {
  Serial.begin(115200);
  Wire.begin();

  // 1. Bare-metal read of BMP280 CHIP_ID (expect 0x58 from datasheet)
  Wire.beginTransmission(BMP280_ADDR);
  Wire.write(BMP280_ID_REG);
  Wire.endTransmission(false); // Repeated START
  Wire.requestFrom(BMP280_ADDR, (uint8_t)1);
  if (Wire.available()) {
    uint8_t chip_id = Wire.read();
    Serial.print("BMP280 CHIP_ID = 0x");
    Serial.println(chip_id, HEX);
  }
}

void loop() {
  // 2. Bare-metal 2-byte read of LM75 temperature register
  Wire.beginTransmission(LM75_ADDR);
  Wire.write(LM75_TEMP_REG);
  Wire.endTransmission(false);
  Wire.requestFrom(LM75_ADDR, (uint8_t)2);

  if (Wire.available() == 2) {
    uint8_t msb = Wire.read();
    uint8_t lsb = Wire.read();

    // TODO: Combine MSB & LSB, right-shift per LM75 datasheet, and multiply by LSB (C/bit)
    int16_t raw = ((int16_t)msb << 8) | lsb;
    float temp_c = 0.0; // TODO: replace with datasheet conversion

    Serial.print("LM75 Temp (C): ");
    Serial.println(temp_c, 3);
  }
  delay(1000);
}
