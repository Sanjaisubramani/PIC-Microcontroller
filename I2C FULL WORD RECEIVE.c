#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);
void display(int a,int b);

void main()
{
int i;
char v[20];
TRISB = 0X00;
TRISD = 0X00;

SSPSTAT = 0x00;
SSPCON = 0b00101000;

SSPCON2 = 0x00;
SSPADD = 24;

for(i=0;i<7;i++)
{
SEN = 1;
while(SSPIF==0);
SSPIF = 0;
__delay_ms(100);

SSPBUF = 0b10100001;
while(SSPIF==0);
SSPIF = 0;
__delay_ms(100);

RCEN = 1;
while(SSPIF==0);
SSPIF = 0;
__delay_ms(100);

v[i] = SSPBUF;

ACKDT = 1;
ACKEN = 1;
while(SSPIF==0);
SSPIF = 0;
__delay_ms(100);

display(0x0e,0);
display(0x80+i,0);
display(v[i],1);

PEN = 1;
while(SSPIF==0);
SSPIF = 0;
__delay_ms(100);
}
while(1);

}

void display(int a,int b)
{
	PORTD = a;
	RB0 = b;
	RB1 = 0;
	__delay_ms(10);
	RB1 = 1;
	__delay_ms(10);
}