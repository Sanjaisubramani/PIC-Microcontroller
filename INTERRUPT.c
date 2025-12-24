#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void interrupt ISR()
{
    if(INTF==1)
    {
        INTF=0;
        RC1=RC1^1;
    }
}

void main()
{
    TRISC=0X00;
    
INTCON=0b11010000;
    
    while(1)
    {
        RC0=1;
        __delay_ms(1000);
        RC0=0;
        __delay_ms(1000);
    }
}