#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0X3F3A);
#define cs RB0

void main()
{
	int i;
	char v[] = {"SANJAI"};
	
	TRISB = 0X00;
	TRISC3 = 0;
	TRISC4 = 1;
	TRISC5 = 0;

	
	SSPSTAT = 0X04;
	SSPCON = 0X22;

	cs=1;
	__delay_ms(100);
	cs=0;
	
	SSPBUF = 0X06;
	while(SSPIF==0);
	SSPIF = 0;
	
	cs =1;
	__delay_ms(100);
	cs =0;

	SSPBUF = 0X02;
	while(SSPIF==0);
	SSPIF = 0;	
	
	SSPBUF = 0X00;
	while(SSPIF==0);
	SSPIF = 0;
	
	SSPBUF = 0X00;
	while(SSPIF==0);
	SSPIF = 0;
	
	for(i=0;i<7;i++)
	{
	SSPBUF = v[i];
	while(SSPIF==0);
	SSPIF = 0;
	}

	cs = 1;
	while(1);
}