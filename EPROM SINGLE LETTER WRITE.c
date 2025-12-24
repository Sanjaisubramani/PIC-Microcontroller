#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void main()
{
   EEADR=0X00;
   EEDATA='A';
   EEPGD=0;
   WREN=1;
   EECON2=0X55;
   EECON2=0XAA;
   WR=1;
   while(WR==1);
   WREN=0;
}
