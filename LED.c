#include<pic.h>
#define _XTAL_FREQ 2000000
__CONFIG(0X3F3A);

void main()
{
	TRISB =0X00;
    PORTB =0XFF;
	__delay_ms(500);
	PORTB =0X00;
	__delay_ms(500);
}