#include<pic.h>
#define __XTAL_FREQ 2000000
__CONFIG(0X3F3A);

void delay(int d);

void main()
{
	TRISC = 0X00;
	T2CON = 0b00000101;
	CCP1CON = 0b00001100;
	PR2= 74;
    
    for(int i=0;i<74;i++)
    {
     CCPR1L = i;
     delay(300);
    }
}

void delay(int d)
{
	while(d--);
}