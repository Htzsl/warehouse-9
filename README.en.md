# MSPM0G3507 Experiment Example Repository

This repository contains multiple experiment examples for the TI MSPM0G3507 microcontroller, covering common peripheral functions such as LED, key buttons, OLED display, timers, PWM, peripheral interrupts, and ADC.

## Experiment Example List

| Example ID | Example Name | Description |
|------------|--------------|-------------|
| 01 | g3507_LED | LED Control Experiment |
| 02 | g3507_KEY | Key Button Detection Experiment |
| 03 | g3507_OLED | OLED Display Experiment |
| 04 | g3507_BTIM | Basic Timer Experiment |
| 05 | g3507_PWM | PWM Pulse Width Modulation Experiment |
| 06 | g3507_EXTI | External Interrupt Experiment |
| 07 | g3507_ADC | ADC Analog-to-Digital Conversion Experiment |

## Hardware Platform

- **Chip**: TI MSPM0G3507 (M0+ core, 80 MHz)
- **Development Board**: LP-MSPM0G3507
- **Compiler**: Keil MDK

## Directory Structure

Each example directory contains:

- `empty.c` - Main program source code
- `empty.syscfg` - SysConfig configuration file
- `README.md` / `README.html` - Example documentation
- `keil/` - Keil project directory
  - `Hardware/` - Hardware driver code
  - `Objects/` - Compiled output files
  - `Listings/` - Linker map files

## Driver Components

Hardware drivers used in each example:

| Driver | Description |
|--------|-------------|
| led.c/led.h | LED driver |
| key.c/key.h | Key button driver |
| oled.c/oled.h | OLED display driver |
| tim.c/tim.h | Timer driver |
| exti.c/exti.h | External interrupt driver |
| adc.c/adc.h | ADC driver |

## Usage Instructions

1. Open the Keil project file (`keil/*.uvprojx`)
2. Configure compilation options
3. Compile and download to the development board
4. Observe the experimental results

## Dependencies

This project depends on TI's DriverLib library, which includes the following peripheral drivers:

- dl_adc12 - ADC12 analog-to-digital converter
- dl_i2c - I2C interface
- dl_timer - Timer
- dl_uart - UART
- dl_gpio - GPIO
- etc.

## Notes

- Each example can be compiled and run independently
- Select the appropriate example based on your actual hardware connections
- Ensure the development board jumpers are correctly configured

## License

Refer to the LICENSE file for detailed information.