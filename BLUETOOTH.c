#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

// Pin Definitions (Port D)
#define LED1 RD0
#define LED2 RD1
#define LED3 RD2
#define MOTOR RD3

// Function Prototypes
void ser_int(void);
void tx(unsigned char);
unsigned char rx(void);

void main()
{
    TRISC6 = 0;   // TX pin as output
    TRISC7 = 1;   // RX pin as input
    TRISD = 0;    // Port D as output

    unsigned char get;
    ser_int();    // Initialize Serial Communication
	PORTD=0X00;
    while(1)
    {
        get = rx();    // Receive character
        tx(get);       // Echo back the received character

        // Control based on received character
        if(get == 'G') {         // GREEN LED
            LED1 = 1; LED2 = 0; LED3 = 0; MOTOR = 0;
        }
        else if(get == 'R') {    // RED LED
            LED1 = 0; LED2 = 1; LED3 = 0; MOTOR = 0;
        }
        else if(get == 'B') {    // BLUE LED
            LED1 = 0; LED2 = 0; LED3 = 1; MOTOR = 0;
        }
        else if(get == 'M') {    // MOTOR ON
            LED1 = 0; LED2 = 0; LED3 = 0; MOTOR = 1;
        }
        else if(get == 'S') {    // START ALL
            LED1 = 1; LED2 = 1; LED3 = 1; MOTOR = 1;
        }
        else if(get == 'P') {    // STOP ALL
            LED1 = 0; LED2 = 0; LED3 = 0; MOTOR = 0;
        }
    }
}

void ser_int(void)
{
    TXSTA = 0b00100100;   // BRGH=1, TXEN=1
    RCSTA = 0b10010000;   // SPEN=1, CREN=1
   SPBRG = 31;     // For 9600 baud @ 20MHz, use 17 for 11.0592 MHz
    // For 11.0592MHz: SPBRG = (Fosc / (64 * BaudRate)) - 1 = ~17
    // For 20MHz and BRGH=1: SPBRG = (Fosc / (16 * BaudRate)) - 1 = 20,000,000/(16*9600) - 1 = ~129
}

void tx(unsigned char a)
{
    while(!TXIF);   // Wait until TXREG is empty
    TXREG = a;
}

unsigned char rx(void)
{
    while(!RCIF);   // Wait for data reception
    return RCREG;
}