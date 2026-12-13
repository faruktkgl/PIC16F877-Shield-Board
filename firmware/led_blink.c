#include <16f877.h>
#fuses HS, NOWDT, NOPROTECT, NOLVP
#use delay(clock=20000000)

// PIC16F877 Shield Board
// LED Blink Example
// Compiler: CCS C
// Oscillator: 20 MHz
// LED Pin: RB0

void main()
{
    set_tris_b(0b11111110); //1 input; 0 output

    while(TRUE)
    {
        output_high(PIN_B0); //pin b0 high
        delay_ms(1000); //1 second delay

        output_low(PIN_B0); //pin b0 low
        delay_ms(1000); //1 second delay
    }
}
