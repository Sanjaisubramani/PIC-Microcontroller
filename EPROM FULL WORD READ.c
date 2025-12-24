#include<pic.h>
#define _XTAL_FREQ 2000000
__CONFIG(0X3F3A);

int X;
void EWrite(int a,char b);
void Eread(int c);
void lcd(char d,int e);


void main()
{
	char s[10];
    int i;

    TRISB=0X00;
    TRISC=0X00;

   while(1)
   { 

   lcd(0x0E,0);
    for(i=0;i<6;i++)
    {
        Eread(0x00+i);
        s[i]=X;
        lcd(0X80+i,0);
        lcd(X,1);
    }
    }
}

void EWrite(int a,char b)
{
    EEADR=a;
    EEDATA=b;
    EEPGD=0;
    WREN=1;
    EECON2=0X55;
    EECON2=0XAA;
    WR=1;
    while(WR==1);
    WREN=0;
}

void Eread(int c)
{
    EEADR=c;
    EEPGD=0;
    RD=1;
    X=EEDATA;
    __delay_ms(10);
}

void lcd(char d,int e)
{
    PORTC=d;
    RB0=e;
    RB1=1;
    __delay_ms(10);
    RB1=0;
    __delay_ms(10);
}