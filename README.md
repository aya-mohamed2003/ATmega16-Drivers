
# Embedded Drivers Project

This project contains reusable embedded C drivers for various peripherals and hardware components.  
The code is organized into **MCAL** (Microcontroller Abstraction Layer) and **HAL** (Hardware Abstraction Layer), along with utility libraries.

---

##  Project Structure

```
Project/
├── HAL/                 # Hardware Abstraction Layer
│   ├── BUZZER/          # Buzzer driver
│   ├── DC_MOTORS/       # DC motors driver
│   ├── KPD/             # Keypad driver
│   ├── LCD/             # LCD display driver
│   ├── LED/             # LED control driver
│   ├── MOTOR/           # Generic motor driver
│   ├── PUSH_BUTTON/     # Push button driver
│   └── SEVEN_SEGMENT/   # 7-segment display driver
│
├── LIBRARY/             # Common libraries
│   ├── BIT_MATH.h       # Bit manipulation macros
│   └── STD_TYPES.h      # Standard data types
│
└── MCAL/                # Microcontroller Abstraction Layer
    ├── ADC/             # Analog-to-Digital Converter driver
    ├── DIO/             # Digital I/O driver
    ├── REGISTERS/       # MCU register definitions
    └── ...              # Other low-level drivers
```

---

##  Features

- Modular and reusable embedded drivers.
- Clear separation between MCAL and HAL layers.
- Easy-to-use functions for controlling hardware peripherals.

---

## 🛠 Requirements

- **Microcontroller:** AVR, or similar.
- **Compiler:** Any C compiler (e.g., AVR-GCC, ARM-GCC).
- **IDE/Toolchain:** Atmel Studio, STM32CubeIDE, or similar.

---


---

## 📌 Notes

- Each driver has its own **header (.h)** and **source (.c)** files.
- Modify pin configurations according to your microcontroller and board.

---

