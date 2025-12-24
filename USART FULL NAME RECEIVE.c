#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);
void display(char n,int m);

void main()
{
    TXSTA=0b00100100;
    RCSTA=0b10010000;
    
    TRISB=0X00;
    TRISD=0X00;
    
    SPBRG=129;
    char s[20];
    int i;
 display(0x0e,0);
    while(1)
    {
        for(i=0;i<15;i++)
        {
            while(RCIF==0);
            RCIF=0;
            s[i]=RCREG;
            
           
            display(0x80+i,0);
            display(s[i],1);
        }

    }
}
void display(char n,int m)
{
	PORTB=n;
	RD0=m;
	RD1=1;
	__delay_ms(10);
	RD1=0;
	__delay_ms(10);
}	