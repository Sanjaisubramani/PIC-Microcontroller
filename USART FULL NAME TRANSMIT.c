#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void main()
{
    TXSTA=0b00100100;
    RCSTA=0b10010000;
    SPBRG=129;
    int i;
    char v[]={"SANJAI"};
    
    while(1)
    {
        for (int i= 0; v[i]!= '\0'; i++)
        {
            TXREG=v[i];
            while(TXIF==0);
            TXIF=0;
            __delay_ms(100);
        }
        while(1);

    }
}