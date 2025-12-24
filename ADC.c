#include<pic.h>
#include<stdio.h>
#define _XTAL_FREQ 20000000
__CONFIG(0x3F3A);

void lcd(char a, int b);

void main()
{
    TRISB = 0x00;
    TRISC = 0x00;
    char c[10];
    float ADC = 1023.0;
    int Lbit, Hbit, i;
	float Rvalue, result;
    


    ADCON0 = 0b00000001;
    ADCON1 = 0b10000000;

    while(1)
    {
		GODONE =1;
		while(GODONE==1);
		
        Lbit = ADRESL;
        Hbit = ADRESH;
        
        Rvalue= (Lbit|(Hbit<<8));
        result= ((Rvalue*5)/ADC);
        
        sprintf(c,"%f",result);

		lcd(0x0e,0);
		
        for(i=0;c[i]!='\0';i++)
        {
            lcd(0x80+i,0);
            lcd(c[i],1);
        }
    }
}

void lcd(char a, int b)
{
    PORTC= a;
    RB0= b;
    RB1 =1;
    __delay_ms(10);
    RB1 = 0;
}