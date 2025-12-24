#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);
#define cs RB0

void lcd(char a, int b);

void main()
{	
	TRISB  = 0X00;
	TRISC3 = 0;
	TRISC4 = 1;
	TRISC5 = 0;
	TRISD  = 0X00;

	int i;
	char v[7];

	SSPSTAT = 0X00;
	SSPCON = 0X20;

	cs=1;
	__delay_ms(100);
	cs=0;
	
	SSPBUF = 0X03;
	while(SSPIF==0);
	SSPIF = 0;	
	
	SSPBUF = 0X00;
	while(SSPIF==0);
	SSPIF = 0;
	
	SSPBUF = 0X00;
	while(SSPIF==0);
	SSPIF = 0;

	for(i=0;i<7;i++)
	{

	SSPBUF = 0X00;
	while(SSPIF==0);
	SSPIF = 0;

	v[i] = SSPBUF;
	
	lcd(0X0E,0);
    lcd(0x80+i,0);
	lcd(v[i],1);
	}

	cs = 1;
	while(1);
}

void lcd(char a, int b)
{
    PORTD = a;
    RB1 = b;
    RB2 = 1;
    __delay_ms(100);
    RB2=0;
}