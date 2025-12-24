#include<pic.h>
#define _XTAL_FREQ 2000000
__CONFIG(0X3F3A);

void delay(); 


void main()
{

	TRISB = 0x00;
while(1)
{
	PORTB = 0x01;
	delay();
	PORTB = 0x00;
	delay();
}
}
void delay()
{
	T0CS =0;
	PSA = 0;
	PS2 = 1;
	PS1 = 1;
	PS0 = 1;
	
	TMR0 = 61;
	while(TMR0IF = 0);
	 TMR0IF = 0;
}
	