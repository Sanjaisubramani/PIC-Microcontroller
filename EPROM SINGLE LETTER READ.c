#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);
void lcd(char b, int c);

void main()
{
	TRISB=0X00;
	TRISC=0X00;
    EEADR=0X00;
    EEPGD=0;
    RD=1;
    char data=EEDATA;
    lcd(0x0e,0);
    lcd(0x80,0);
    lcd(data,1);
}

void lcd(char b, int c)
{
    PORTC =b;
    RB0 = c;
    RB1 = 1;
    __delay_ms(10);
    RB1= 0;  
}