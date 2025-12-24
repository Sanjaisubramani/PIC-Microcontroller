#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void main()
{
	TRISB=0X00;
	PORTB=0X00;
    TXSTA=0b00100100;
    RCSTA=0b10010000;
    SPBRG=129;

    while(1)
    {
        TXREG='A';
        while(TXIF==0)
        {
	        RB0=1;
	    } 
        TXIF=0;
      
        __delay_ms(100);
        RB1=1;
    }
}