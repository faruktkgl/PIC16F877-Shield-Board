# PIC16F877 Shield Board

![Microcontroller](https://img.shields.io/badge/MCU-PIC16F877-blue)
![Voltage](https://img.shields.io/badge/Voltage-5V-green)
![Clock](https://img.shields.io/badge/Clock-20MHz-orange)
![PCB](https://img.shields.io/badge/PCB-Single%20Layer-blue)
![Programmer](https://img.shields.io/badge/Programmer-PICkit%203-red)
![Status](https://img.shields.io/badge/Status-Prototype%20Tested-success)

A custom-designed, manufactured, assembled and tested single-layer
PCB based on the PIC16F877 microcontroller for embedded systems
development, electronic prototyping and educational applications.

![Board Overview](images/Board_Overview.jpeg)

## Project Overview

This project covers the complete development process of a custom
PIC16F877 development board, including schematic design, PCB layout,
physical manufacturing, component assembly, firmware development,
microcontroller programming and functional testing.

The board provides convenient access to microcontroller I/O ports,
programming connections, power supply pins and reset functionality.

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
| Programming Interface | ICSP (In-Circuit Serial Programming) |
| Programmer Hardware | PICkit 3 |
| Programming Software | PICkit 3.11 Programmer |
| PCB Design Software | Proteus ISIS & ARES |
| Firmware Tools | CCS C Compiler, GPASM |

## Hardware Features

- Access to all five microcontroller I/O ports
- External 20 MHz crystal oscillator
- ICSP programming connection
- External MCLR reset connection
- Power supply filtering and decoupling
- Power indicator LED
- External 5V DC power input
- Single-layer PCB design

## Schematic Design

The electronic circuit was designed using Proteus ISIS.

The schematic includes the microcontroller, external oscillator,
power supply connections, reset circuitry, programming connections
and I/O port headers.

![Schematic Design](images/schematic.SVG)

## PCB Layout

The single-layer PCB was designed using Proteus ARES.

![PCB Layout](images/PCB_Layout.SVG)

[Download Proteus Project File](hardware/PIC.pdsprj)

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
a nominal equivalent resistance of 10 kΩ.

**Equivalent Resistance Calculation:**

R_eq = (20 kΩ × 20 kΩ) / (20 kΩ + 20 kΩ) = 10 kΩ

For future implementations, a single 10 kΩ resistor is
recommended to simplify component assembly and reduce
PCB component count.

### Reset Button Connection

A pin header was used for the external reset button
connection in the manufactured prototype.

For future implementations, the following alternatives
are recommended:

- Use a suitable terminal block (TBLOCK) for a more
  secure external button connection.
- Measure the actual pin spacing and dimensions of the
  selected push button and create a custom PCB footprint
  in Proteus ARES.

These alternatives can improve mechanical stability,
connection reliability and assembly convenience.

## Programming Setup

The PIC16F877 microcontroller was programmed using the
PICkit 3 programmer and PICkit 3.11 Programmer software.

### PICkit 3 Programmer

![PICkit 3 Programmer](images/PICkit3_Programmer.jpeg)

### PICkit 3 Connector Pinout

The PICkit 3 programmer features a six-pin ICSP connector.

ICSP (In-Circuit Serial Programming) allows the microcontroller
to be programmed directly on the PCB without removing it
from the circuit.

The pin 1 indicator on the programmer must be checked
before connecting it to the target board.

![PICkit 3 Connector Pinout](images/PICkit3_Pinout.png)

**Image Source:** [Components101 – PICkit 3 Programmer/Debugger Pinout](https://components101.com/misc/pickit3-programmer-debugger-pinout-connections-datasheet)

### PICkit 3 to PIC16F877 Connections

| PICkit 3 Pin | Signal | PIC16F877 Pin | Description |
|---|---|---|---|
| 1 | MCLR / VPP | 1 | Programming voltage |
| 2 | VDD | 11 and 32 | Target supply voltage |
| 3 | VSS | 12 and 31 | Ground (GND) |
| 4 | PGD | 40 (RB7) | Programming data |
| 5 | PGC | 39 (RB6) | Programming clock |
| 6 | AUX | Not connected | Not used in this project |

Always verify the connector orientation and match the
signal names before connecting the programmer.

The PIC16F877 pin numbers listed above refer to the
DIP-40 microcontroller package, not necessarily the
physical pin order of the shield board connector.

### Programming Interface

PICkit 3.11 Programmer software was used to import the
HEX file, configure the target supply voltage, program
the microcontroller and verify the programmed memory.

![PICkit 3.11 Programmer Interface](images/PICkit3_Interface.jpeg)

### Target Power Configuration

During programming, the target board is powered directly
by the PICkit 3 programmer.

The required 5V DC supply voltage is provided by PICkit 3
instead of an external power supply.

| Programming Parameter | Configuration |
|---|---|
| Target Device | PIC16F877 |
| Programmer | PICkit 3 |
| Programming Software | PICkit 3.11 Programmer |
| VDD PICkit 3 | ON |
| Target Voltage | 5.0 V |
| Power Source | PICkit 3 |
| External Power Supply | Not required for this setup |

> [!IMPORTANT]
> Ensure that the VDD PICkit 3 option is enabled and the
> target voltage is set to 5.0 V before programming.
> Do not connect an external power supply while PICkit 3
> is supplying target power. Ensure that the board's current
> consumption is within the programmer's power capability.

### Programming Procedure

1. Connect PICkit 3 to the computer via USB.
2. Connect the programming pins to the shield board.
3. Open PICkit 3.11 Programmer.
4. Establish communication with the programmer.
5. Confirm that PIC16F877 is detected.
6. Enable VDD PICkit 3 and set the target voltage to 5.0 V.
7. Import the HEX file.
8. Write the firmware to the microcontroller.
9. Verify that the programming operation was successful.

### Successful Programming

![Programming Success](images/Programming_Success.jpeg)

## Firmware

An LED blink application was implemented to test the
RB0 digital output of the microcontroller.

### Firmware Specifications

| Parameter | Value |
|---|---|
| Microcontroller | PIC16F877 |
| Output Pin | RB0 |
| Physical Pin | 33 |
| Clock Frequency | 20 MHz |
| Oscillator Mode | HS |
| LED ON Duration | 1000 ms |
| LED OFF Duration | 1000 ms |
| Blink Frequency | 0.5 Hz |
| Duty Cycle | 50% |
| Watchdog Timer | Disabled |
| Low Voltage Programming | Disabled |

### Firmware Files

- [CCS C Example](firmware/led_blink.c)
- [Download HEX File](firmware/led_blink.hex)

The repository includes a CCS C example and a
precompiled HEX file generated using GPASM from
an equivalent PIC assembly implementation.

The HEX file was verified through Intel HEX checksum
validation and instruction-cycle timing analysis.

### LED Test Connection

An external LED and a suitable current-limiting resistor
are required for the RB0 output test.

    RB0 ---- 330 Ohm Resistor ---- LED ---- GND

The onboard power indicator LED is independent of
the RB0 LED blink application.

## Hardware Testing & Validation

The manufactured prototype was programmed using
PICkit 3 and tested with an LED blink application.

The following operations were completed:

- Physical PCB manufacturing
- Component assembly
- Programmer connection
- Microcontroller programming
- RB0 digital output testing

The demonstration video documents the operation
of the physical PCB.

**[Watch LED Blink Demonstration](images/LED_Blink_Demo.mp4)**

The documented functional validation is limited
to the LED blink application.

## Bill of Materials

The component list is available in CSV format.

[View Bill of Materials](docs/bill_of_materials.csv)

The physical prototype includes the resistor
substitution described in the Hardware Implementation
Notes section.

## Development Tools

| Tool | Purpose |
|---|---|
| Proteus ISIS | Electronic schematic design |
| Proteus ARES | PCB layout design |
| CCS C Compiler | C firmware development |
| GPASM | Assembly and HEX file generation |
| PICkit 3 | Microcontroller programming hardware |
| PICkit 3.11 Programmer | Microcontroller programming software |

## Repository Structure

    PIC16F877-Shield-Board/
    |-- docs/
    |   |-- bill_of_materials.csv
    |
    |-- firmware/
    |   |-- led_blink.c
    |   |-- led_blink.hex
    |
    |-- hardware/
    |   |-- PIC.pdsprj
    |
    |-- images/
    |   |-- Project photographs
    |   |-- Schematic and PCB layout
    |   |-- Programming documentation
    |   |-- LED blink demonstration video
    |
    |-- README.md

## Project Status

- [x] Electronic schematic design
- [x] Single-layer PCB layout
- [x] Physical PCB manufacturing
- [x] Component assembly
- [x] Firmware development
- [x] HEX file generation
- [x] Microcontroller programming
- [x] LED blink functional testing
- [x] Technical documentation

## Applications

- Embedded systems development
- Microcontroller programming
- Electronic prototyping
- Digital input/output experiments
- PIC-based application development
- Engineering education

## Future Improvements

- Integrated reset push button footprint
- Improved connector selection
- Additional peripheral test applications
- Extended hardware validation
- Further PCB layout optimization

## References

- [Microchip PIC16F877](https://www.microchip.com/en-us/product/PIC16F877)
- [PIC16F87X Datasheet](https://ww1.microchip.com/downloads/en/devicedoc/30292aj.pdf)
- [PICkit 3 User's Guide](https://www.microchip.com/content/dam/mchp/documents/OTH/ProductDocuments/UserGuides/52116A.pdf)
- [Components101 – PICkit 3 Pinout](https://components101.com/misc/pickit3-programmer-debugger-pinout-connections-datasheet)

## Author

**Ömer Faruk TOKOĞLU**

Computer Engineer | MSc Student

[GitHub Profile](https://github.com/faruktkgl)

## Disclaimer

This project is intended for educational and prototyping
purposes.

Verify all electrical connections, component values,
PCB footprints and programming configurations before
manufacturing or applying power.

The documented functional test is limited to the
LED blink application and does not represent complete
validation of all microcontroller peripherals.
