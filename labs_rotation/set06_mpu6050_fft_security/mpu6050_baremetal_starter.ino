// Main Exp Set 6 Starter Skeleton: Bare-Metal MPU6050 Wake-Up & 100 Hz Burst Read
// Refer to the TDK InvenSense MPU6050 Datasheet & Register Map to fill every TODO.

#include <Wire.h>

const uint8_t MPU_ADDR     = 0x00; // TODO: 7-bit address when AD0 = GND
const uint8_t WHO_AM_I_REG = 0x00; // TODO: WHO_AM_I register (expect 0x68)
const uint8_t PWR_MGMT_1   = 0x00; // TODO: Power Management 1 register
const uint8_t ACCEL_XOUT_H = 0x00; // TODO: First data register (14-byte burst)

const float ACCEL_LSB_PER_G   = 1.0; // TODO: Datasheet scale factor for +/-2g
const float GYRO_LSB_PER_DPS  = 1.0; // TODO: Datasheet scale factor for +/-250 deg/s

unsigned long lastMicros = 0;
const unsigned long PERIOD_US = 10000; // 100 Hz (10 ms)

void setup() {
  Serial.begin(115200);
  Wire.begin();

  // Wake MPU6050 out of default sleep mode
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(PWR_MGMT_1);
  Wire.write(0x00); // Clear SLEEP bit
  Wire.endTransmission(true);

  Serial.println("t_ms,ax_g,ay_g,az_g,gx_dps,gy_dps,gz_dps");
}

void loop() {
  if (micros() - lastMicros >= PERIOD_US) {
    lastMicros += PERIOD_US;

    Wire.beginTransmission(MPU_ADDR);
    Wire.write(ACCEL_XOUT_H);
    Wire.endTransmission(false);
    Wire.requestFrom(MPU_ADDR, (uint8_t)14, (uint8_t)true);

    if (Wire.available() == 14) {
      int16_t ax = (Wire.read() << 8) | Wire.read();
      int16_t ay = (Wire.read() << 8) | Wire.read();
      int16_t az = (Wire.read() << 8) | Wire.read();
      int16_t tmp = (Wire.read() << 8) | Wire.read(); (void)tmp;
      int16_t gx = (Wire.read() << 8) | Wire.read();
      int16_t gy = (Wire.read() << 8) | Wire.read();
      int16_t gz = (Wire.read() << 8) | Wire.read();

      Serial.print(millis()); Serial.print(",");
      Serial.print(ax / ACCEL_LSB_PER_G, 4); Serial.print(",");
      Serial.print(ay / ACCEL_LSB_PER_G, 4); Serial.print(",");
      Serial.print(az / ACCEL_LSB_PER_G, 4); Serial.print(",");
      Serial.print(gx / GYRO_LSB_PER_DPS, 3); Serial.print(",");
      Serial.print(gy / GYRO_LSB_PER_DPS, 3); Serial.print(",");
      Serial.println(gz / GYRO_LSB_PER_DPS, 3);
    }
  }
}
