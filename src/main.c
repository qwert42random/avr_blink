// This macro is needed in delay.h.
#define F_CPU 16000000UL

#include <util/delay.h>

/*
To turn on GPIO:
    1) Configure DDxn address.
    2) Congiure PORTx address.
    3) Configure PINx I/O address.
*/

#define PINB    (*(volatile unsigned char*) 0x23)
#define DDRB    (*(volatile unsigned char*) 0x24) 
#define PORTB   (*(volatile unsigned char*) 0x25)

int main(void) {
    // Set DDRB (sets PORTB5 as an output).
    DDRB |= 0b00100000;

    PORTB |= 0b00000000;

    while(1) {
        _delay_ms(1000);
        PORTB ^= 0b00100000;
    }
}
