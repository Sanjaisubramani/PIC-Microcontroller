#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void main()
{

    TRISB= 0x00;
    TRISC= 0x00;
   
    int num, time;
    
    while(1)
    {
        int A[]= {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};
        
        for(num=0;num<=999999;num++)
        {
            int once=num%10;
            int tens=(num/10)%10;
            int hund=(num/100)%10;
            int thu=(num/1000)%10;
            int tenthu=(num/10000)%10;
            int lakh=(num/100000)%10;
            
            for(time=0;time<10;time++)
            {
                PORTC=0XDF;
                PORTB=A[once];
                __delay_us(100);

                PORTC=0XEF;
                PORTB=A[tens];
                __delay_us(100);

                PORTC=0XF7;
                PORTB=A[hund];
                __delay_us(100);

                PORTC=0XFB;
                PORTB=A[thu];
                __delay_us(100);

                PORTC=0XFD;
                PORTB=A[tenthu];
                __delay_us(100);

                PORTC=0XFE;
                PORTB=A[lakh];
                __delay_us(100);

            }

        }
    }

}
