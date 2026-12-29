# Master IC Datasheet Directory (PH3121E)

Place the official manufacturer PDF datasheets for all 16 devices in this folder (and keep an offline copy on all 16 lab PCs):

| # | Device / IC | Manufacturer | Interface / Supply | Key Sections to Check |
|---:|---|---|---|---|
| 1 | `ATmega328P` (Arduino Uno) | Microchip | 5 V, UART/I2C/SPI | ADC (Sec. 24), Timers/PWM, DC I/O limits |
| 2 | `ESP32-WROOM-32` | Espressif | 3.3 V, Wi-Fi/BLE | Strapping pins, ADC1 vs. ADC2 (Wi-Fi conflict) |
| 3 | `PCF8574` (LCD1602) | TI / NXP | I2C, 2.5–6 V | 7-bit address (`0x20–0x27`), open-drain I/O |
| 4 | `LM75` / `LM75A` | TI / NXP | I2C, 2.8–5.5 V | Temp reg (`0x00`), 9/11-bit two's complement |
| 5 | `BMP280` | Bosch | I2C/SPI, 1.7–3.6 V | `CHIP_ID=0x58` (`0xD0`), `SDO` addr (`0x76/0x77`) |
| 6 | `DS18B20` | Analog/Maxim | 1-Wire, 3.0–5.5 V | 12-bit conversion (750 ms), 4.7 kΩ pull-up |
| 7 | `MCP4725` | Microchip | I2C, 2.7–5.5 V | 12-bit DAC Fast Mode vs. EEPROM write |
| 8 | `ADS1115` | Texas Inst. | I2C, 2.0–5.5 V | Config reg (`0x01`), PGA FSR bitfields |
| 9 | `INA219` | Texas Inst. | I2C, 3.0–5.5 V | Shunt (`0x01`) & Bus (`0x02`) regs, 0.1 Ω shunt |
| 10 | `TL084` | Texas Inst. | Analog, ±4.5–±18 V | DIP-14 pinout, V_ICR common-mode rail limit |
| 11 | `AD620` | Analog Devices | Analog, ±2.3–±18 V | DIP-8 pinout, `G = 1 + 49.4k / Rg`, REF pin |
| 12 | `HX711` | Avia Semi | 2-wire, 2.6–5.5 V | 24-bit signed, 25/27 SCK pulses (Gain 128/64) |
| 13 | `MAX31865` | Analog/Maxim | SPI, 3.0–3.6 V | 3-wire config (`0x00`), `R_ref=430 Ω`, Fault (`0x07`) |
| 14 | `MAX485` | Analog/Maxim | RS-485, 5 V | Half-duplex `DE`/`/RE` truth table, 120 Ω term |
| 15 | `MCP3008` | Microchip | SPI, 2.7–5.5 V | 3-byte SPI command & 10-bit output alignment |
| 16 | `MPU6050` | TDK InvenSense | I2C, 2.37–3.46 V | `WHO_AM_I=0x68` (`0x75`), `PWR_MGMT_1` (`0x6B`), LSB/g |
