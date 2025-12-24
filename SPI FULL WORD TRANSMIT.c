#include<pic.h>
#define _XTAL_FREQ 20000000
//__CONFIG(0X3F3A);
#define cs RB0
#define clk RC3
#define sdi RC4
#define sdo RC5

void main()
{
	TRISB0=0;
	TRISC3=0;
	TRISC4=1;
	TRISC5=0;

    SSPSTAT=0x00;

    SSPCON=0x20;
    cs=1;
    __delay_ms(100);
	cs=0;
  
    SSPBUF=0x06;
    while(SSPIF==0);
    SSPIF=0;
    
cs=1;

cs=0;

    SSPBUF=0x02;
    while(SSPIF==0);
    SSPIF=0;
  
	SSPBUF=0x00;
    while(SSPIF==0);
    SSPIF=0;
    
    SSPBUF=0x00;
    while(SSPIF==0);
    SSPIF=0;
        
    SSPBUF='S';
    while(SSPIF==0);
    SSPIF=0;
    
    cs=1;
    while(1)
    {
	__delay_ms(100);
    }
}