# PH3121E: Interfacing and Simulation

**Department of Physics — National Institute of Technology Calicut**  
**Format:** 3-Credit Elective (3 hr/week = **1 hr Theory + 2 hr Hands-On Lab**) · **12 Weeks** · **16 PC Stations (~34 Students)**  
**Course Website (GitHub Pages):** https://physicistlk.github.io/PH3121E-Interfacing-and-Simulation/

> **The Soul of Interfacing:** Read the manufacturer's datasheet *first*. Verify pinouts, absolute maximum ratings, register maps, and transfer functions before wiring or coding.

---

## Quick Links
- **[12-Week Datasheet-Driven Lab Manual (PDF)](manual/PH3121E_Lab_Manual_NextYear.pdf)**
- **[Master Datasheet Directory](datasheets/README.md)**
- **[Pre-Lab Datasheet Lookup Template](templates/prelab_datasheet_sheet.md)**
- **[Weeks 1–5: Basic Foundational Labs](labs_basic/)**
- **[Weeks 6–11: 6-Set Rotation Main Labs](labs_rotation/)**

---

## 12-Week Course Schedule

| Wk | 1-hr Theory Topic | 2-hr Hands-On Practical | Mode |
|---:|---|---|---|
| 1 | DAQ Chain, Datasheet Literacy, Python/MATLAB & Digital I/O | **Basic 1:** Toolchain, CSV Logging, LED Current & Debounced Button Latch | All 16 PCs |
| 2 | ATmega328P ADC, PWM, UART Framing & `millis()` | **Basic 2:** 10 kΩ Pot ADC vs. MECO 830L Calibration, PWM & Live Serial Plot | All 16 PCs |
| 3 | I2C Protocol (Open-Drain, 7-bit Addr, Registers) & 1-Wire | **Basic 3:** Bare-Metal I2C Register Read (LM75/BMP280), DS18B20 & LCD/OLED Hub | All 16 PCs |
| 4 | Sigma-Delta ADC (ADS1115), DAC (MCP4725) & Shunt Sensing | **Basic 4:** 12-bit DAC → 16-bit ADC Loopback & INA219 Live I–V Sweep | All 16 PCs |
| 5 | Wi-Fi/TCP/MQTT & 32-bit MCUs *(UNO R4 WiFi / ESP32-S3 demo)* | **Basic 5:** ESP32 Strapping/ADC Limits, Wi-Fi Telemetry & MQTT PC Dashboard | All 16 PCs |
| 6 | Op-Amp Non-Idealities ($V_{ICR}$, Slew), Active Filters & IA CMRR | **Rotation Round 1** (Groups A–F → Sets 1–6) | 6-Set Rotation |
| 7 | Full-Bridge Strain Gauges, Pt100 RTDs & Regression Uncertainty | **Rotation Round 2** | 6-Set Rotation |
| 8 | RS-485 Differential Signaling, Framing & Logic Analysis | **Rotation Round 3** | 6-Set Rotation |
| 9 | Power Transfer, Shockley Diode Fit & PyVISA/SCPI (`pyvisa-sim`) | **Rotation Round 4** | 6-Set Rotation |
| 10 | Optical Calibration, HSV Segmentation & Vision-in-the-Loop | **Rotation Round 5** | 6-Set Rotation |
| 11 | MEMS IMU Fusion, Windowed FFT, Multi-Threading & Integrity | **Rotation Round 6** | 6-Set Rotation |
| 12 | Synthesis & Exam Briefing | **Open-Datasheet Practical Exam & Viva Voce** | Individual / Pair |

---

## 6-Group Rotation Matrix (Weeks 6–11, Max 3 Stations / Set)

| Group (PC Stations) | Wk 6 | Wk 7 | Wk 8 | Wk 9 | Wk 10 | Wk 11 |
|---|:---:|:---:|:---:|:---:|:---:|:---:|
| **Group A** (PC 1–3) | Set 1 | Set 2 | Set 3 | Set 4 | Set 5 | Set 6 |
| **Group B** (PC 4–6) | Set 2 | Set 3 | Set 4 | Set 5 | Set 6 | Set 1 |
| **Group C** (PC 7–9) | Set 3 | Set 4 | Set 5 | Set 6 | Set 1 | Set 2 |
| **Group D** (PC 10–12) | Set 4 | Set 5 | Set 6 | Set 1 | Set 2 | Set 3 |
| **Group E** (PC 13–14) | Set 5 | Set 6 | Set 1 | Set 2 | Set 3 | Set 4 |
| **Group F** (PC 15–16) | Set 6 | Set 1 | Set 2 | Set 3 | Set 4 | Set 5 |

---

## Software Setup (All 16 Lab PCs)
```bash
python -m venv ph3121_env
# Windows: ph3121_env\Scripts\activate
# Linux/macOS: source ph3121_env/bin/activate
pip install pyserial pyvisa pyvisa-sim numpy scipy pandas matplotlib paho-mqtt opencv-python cryptography
```
Also install **Arduino IDE 2.x** (with ESP32 board package), **MATLAB** (Instrument Control Toolbox), **PulseView (sigrok)**, and **Mosquitto** MQTT broker on the instructor PC.
