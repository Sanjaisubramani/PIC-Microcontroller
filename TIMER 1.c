#include<pic.h>
#define __XTAL_FREQ 2000000
__CONFIG(0x3F3A);

void function();

void main()
{
TRISB=0x00;

while(1)
{
	PORTB=0X01;
	function();
	PORTB=0X00;
	function();
}
}

void function()
{
	T1CKPS1=1;
	T1CKPS0=1;
	T1OSCEN=1;
	T1SYNC=1;
	TMR1CS=0;
	TMR1ON=1;
	
	TMR1H = 0xE7;
	TMR1L = 0x96;
	
	while(TMR1IF==0);
	  TMR1IF=0;
	
}	  