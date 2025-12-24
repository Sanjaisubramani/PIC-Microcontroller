#include<pic.h>
#define _XTAL_FREQ 2000000
__CONFIG(0X3F3A);

void EWRITE(int i,char j);
void LCD(char l,int m);

void main()
{
     /*   char n[]={"EMBEDDED"};
        
		
        for(j=0;j<8;j++)
        {
        EWRITE(0X00+j,n[j]);
        }*/

		int y;
        char s;
		char x[10];
        TRISC =0X00;
        TRISB =0X00;

		while(1)
		{
 		for(y=0;y<8;y++)
        {
        
		EEADR =(0x00+y);
		EEPGD =0; 
		RD =1;
	    s= EEDATA;
		__delay_ms(10);

          
          LCD(0x0e,0);
		  LCD(0X80+y,0);
   	 	  LCD(s,1);
        }    
}
}		

void EWRITE(int i,char j)
{
        EEADR = i;
		EEDATA =j;
		EEPGD = 0;
		WREN = 1;
		EECON2 = 0x55;
		EECON2 = 0XAA;
		WR =1;
		while(WR==1);
			WREN=0;   
}
     

void LCD(char l,int m)
{
	PORTC=l;
    RB0=m;
    RB1=1;
	__delay_ms(1000);
	RB1=0;
	__delay_ms(1000);
}

