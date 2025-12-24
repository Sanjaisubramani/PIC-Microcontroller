#include <pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0x3F3A); // Configuration bits

void display(int a, int b);

void main()
{
    TRISD = 0xFF; // PORTD as input (for buttons)
    TRISB = 0x00; // PORTB as output (control for LCD)
    TRISC = 0x00; // PORTC as output (data for LCD)
    TRISA = 0x00; // PORTA for motor in RA0

    int i = 0, j = 0;
    int v[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9}; // No need for 10
    char d[] = {"ON Time :"};
    char m[] = {"OFF Time :"};

    display(0x0E, 0);
    display(0x38, 0); // Display ON command
    
    for (int g = 0; g < 10; g++)
    {
        display(0x80 + g, 0);
        display(d[g], 1);
    }
    for (int l = 0; l < 10; l++)
    {
        display(0xc0 + l, 0);
        display(m[l], 1);
    }

    while (1)
    {

        if (RD0 == 0) // Increment when RD0 is pressed
        {
            if (RD0 == 0)
            {
                i++; // Prevent overflow
                display(0x8b, 0);
                display(v[i] + 0x30, 1);
                __delay_ms(500);
            }
        }

        if (RD1 == 0)
        {
            if (RD1 == 0)
            {
                j++;
                display(0x0E, 0);
                display(0xcb, 0);
                display(v[j] + 0x30, 1);
                __delay_ms(500);
            }
        }
	if(RD2==0)
	{
        RA0 = 1;

        for (int f = 0; f < i ; f++)
            __delay_ms(900); // Break it into 10ms steps

        RA0 = 0;
        for (int h = 0; h < j ; h++)
            __delay_ms(900);
    }
    
	}
}

void display(int a, int b)
{
    PORTC = a;
    RB0 = b;
    RB1 = 1;
    __delay_ms(10);
    RB1 = 0;
    __delay_ms(10);
}