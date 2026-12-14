# PIC16F877 Shield Board

![Microcontroller](https://img.shields.io/badge/MCU-PIC16F877-blue)
![Voltage](https://img.shields.io/badge/Voltage-5V-green)
![Clock](https://img.shields.io/badge/Clock-20MHz-orange)
![PCB](https://img.shields.io/badge/PCB-Single%20Layer-blue)
![Programmer](https://img.shields.io/badge/Programmer-PICkit%203-red)
![Status](https://img.shields.io/badge/Status-Prototype%20Tested-success)

A custom-designed, manufactured and tested single-layer PCB
based on the PIC16F877 microcontroller for embedded systems
development, electronic prototyping and educational applications.

![Board Overview](images/Board_Overview.jpeg)

## Project Overview

This project covers the design, manufacturing, assembly,
programming and functional testing of a custom PIC16F877
development board.

The board provides convenient access to microcontroller I/O
ports, external programming connections, power supply pins
and reset functionality.

## Technical Specifications

| Parameter | Specification |
|---|---|
| Microcontroller | PIC16F877 |
| Package | DIP-40 |
| Operating Voltage | 5V DC |
| Oscillator Frequency | 20 MHz |
| Oscillator Mode | HS |
| I/O Pins | 33 |
| Available Ports | PORTA, PORTB, PORTC, PORTD, PORTE |
| PCB Type | Single-layer |
| Programming Interface | PICkit3 |
| Programmer | PICkit 3 |
| PCB Design Software | Proteus ISIS & ARES |
| Firmware Tools | CCS C 

## Hardware Features

- Access to all five microcontroller I/O ports
- External 20 MHz crystal oscillator
- External MCLR reset connection
- Power supply filtering
- Power indicator LED
- External 5V power input
- Single-layer PCB design

## Schematic Design

The electronic circuit was designed using Proteus ISIS.

![Schematic Design](images/schematic.SVG)

## PCB Layout

The single-layer PCB was designed using Proteus ARES.

![PCB Layout](images/PCB_Layout.SVG)

[Download Proteus Project](hardware/PIC.pdsprj)

## Physical PCB Implementation

The designed PCB was physically manufactured and assembled.

### Top View

![PCB Top View](images/PCB_Top_View.jpeg)

### Bottom View

![PCB Bottom View](images/PCB_Bottom_View.jpeg)

## Hardware Implementation Notes

During the physical manufacturing and assembly process,
some component adaptations were made based on the
available materials.

### Resistor Substitution

Since a 10 kΩ resistor was not available during assembly,
two 20 kΩ resistors were connected in parallel to obtain
an equivalent resistance of 10 kΩ.

R_eq = (20 kΩ × 20 kΩ) / (20 kΩ + 20 kΩ) = 10 kΩ

For future implementations, a single 10 kΩ resistor
is recommended to simplify assembly.

### Reset Button Connection

A pin header was used for the external reset button
connection in the manufactured prototype.

For future implementations, the following alternatives
are recommended:

- Use a suitable terminal block (TBLOCK) for a more
  secure external button connection.
- Measure the actual pin spacing and dimensions of
  the push button and create a custom PCB footprint
  in Proteus ARES.

These alternatives can improve mechanical stability,
connection reliability and assembly convenience.

## Programming Setup

PICkit 3 was used to program the PIC16F877 microcontroller.

### PICkit 3 Programmer

![PICkit 3 Programmer](images/PICkit3_Programmer.jpeg)

### PICkit 3 Connector Pinout

The PICkit 3 programmer features a six-pin ICSP connector.

The pin 1 indicator on the programmer must be checked
before connecting it to the target board.

![PICkit 3 Connector Pinout](images/PICkit3_Pinout.png)

| Pin | Signal | Description |
|---|---|---|
| 1 | MCLR / VPP | Programming voltage |
| 2 | VDD | Target supply voltage (5V) |
| 3 | VSS | Ground (GND) |
| 4 | PGD | Programming data |
| 5 | PGC | Programming clock |
| 6 | AUX | Not connected in this project |

Always verify the connector orientation and signal
assignments before connecting the programmer.

**Image Source:** [Components101 – PICkit 3 Programmer/Debugger Pinout](https://components101.com/misc/pickit3-programmer-debugger-pinout-connections-datasheet)

### Programming Interface

![PICkit 3 Interface](images/PICkit3_Interface.jpeg)

### Successful Programming

![Programming Success](images/Programming_Success.jpeg)

## Firmware

An LED blink application was implemented to test the
RB0 digital output of the microcontroller.

| Parameter | Value |
|---|---|
| Output Pin | RB0 |
| Clock Frequency | 20 MHz |
| LED ON Duration | 1000 ms |
| LED OFF Duration | 1000 ms |
| Blink Frequency | 0.5 Hz |
| Duty Cycle | 50% |
| Watchdog Timer | Disabled |
| Low Voltage Programming | Disabled |

- [CCS C Example](firmware/led_blink.c)
- [Download HEX File](firmware/led_blink.hex)


An external LED and a suitable current-limiting resistor
are required for the RB0 test.

## Hardware Testing & Validation

The prototype was programmed using PICkit 3 and tested
with an LED blink application.

The demonstration video documents the operation of
the physical PCB.

[Watch LED Blink Demonstration](images/LED_Blink_Demo.mp4)

## Bill of Materials

The component list is available in CSV format.

[View Bill of Materials](docs/bill_of_materials.csv)

## Development Tools

- Proteus ISIS
- Proteus ARES
- CCS C Compiler
- PICkit 3

## Repository Structure

    PIC16F877-Shield-Board/
    |-- docs/
    |-- firmware/
    |-- hardware/
    |-- images/
    |-- README.md

## Project Status

- [x] Schematic design
- [x] Single-layer PCB layout
- [x] Physical PCB manufacturing
- [x] Component assembly
- [x] Firmware development
- [x] Microcontroller programming
- [x] LED blink functional testing
- [x] Technical documentation

## Applications

- Embedded systems development
- Microcontroller programming
- Electronic prototyping
- Digital I/O experiments
- Engineering education

## Author

Ömer Faruk TOKOĞLU

Computer Engineer | MSc Student

## Disclaimer

This project is intended for educational and prototyping
purposes. Verify all electrical connections, component values
and programming configurations before manufacturing or
applying power.

The documented functional test is limited to the LED blink
application.


