#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);

void main()
{
int i;
char v[] = {"sanjai"};

SSPSTAT = 0x00;
SSPCON = 0b00101000;

SSPCON2 = 0x00;
SSPADD = 24;

while(1)
{
SEN = 1;
while(SSPIF==0);
SSPIF = 0;

SSPBUF = 0b10100000;
while(SSPIF==0);
SSPIF = 0;

SSPBUF = 0x00;
while(SSPIF==0);
SSPIF = 0;

SSPBUF = 0x00;
while(SSPIF==0);
SSPIF = 0;

for(i=0;v[i]!='\0';i++)
{
SSPBUF = v[i];
    while(SSPIF == 0);
    SSPIF = 0;
}

PEN = 1;
while(SSPIF==0);
SSPIF = 0;
while(1);
}
}