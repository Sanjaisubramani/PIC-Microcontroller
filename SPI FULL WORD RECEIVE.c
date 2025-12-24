#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

#define cs RB0
#define clk RC3
#define sdi RC4
#define sdo RC5


void display(int a,int b);

void main()
{
	TRISB=0X00;
    TRISD=0X00;
	TRISC3=0;
	TRISC4=1;
	TRISC5=0;
	char data;
 while(1)
    {
	    for(int k=0;k<1;k++)
    {
        display(0x0e,0);
        display(0x80,0);
        display(data,1);
    
    SSPSTAT=0x00;

    SSPCON=0x20;
    cs=1;
    __delay_ms(100);
	cs=0;
  
    SSPBUF=0x03;
    while(SSPIF==0);
    SSPIF=0;
    
cs=1;

cs=0;

  
	SSPBUF=0x00;
    while(SSPIF==0);
    SSPIF=0;
    
    SSPBUF=0x00;
    while(SSPIF==0);
    SSPIF=0;
     
    SSPBUF=0x00;
    while(SSPIF==0);
    SSPIF=0;    
    data=SSPBUF;
     
     for(int k=0;k<1;k++)
    {
        display(0x0e,0);
        display(0x80,0);
        display(data,1);
    }   
    cs=1;

    
   }
    }
}

void display(int a,int b)
{
    PORTD=a;
    RB1=b;
    RB2=1;
    __delay_ms(100);
    RB2=0;
    __delay_ms(100);
}