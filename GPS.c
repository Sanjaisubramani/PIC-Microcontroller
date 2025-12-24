#include<pic.h>
#define _XTAL_FREQ 20000000
__CONFIG(0x3F3A);

void lcd(int a,int b);

void wait(char s)
{
 char rec,REC;
 rec=s;
 do{
    while(RCIF==0);
	RCIF=0;
	REC=RCREG;
	}while(REC!=rec);
}

void main()
{
	char a;
	int i,j,k;
	char lat[20];

	char lon[20];
	char s[] ={"LAT:"};
	char v[] ={"LON:"};

	char str[]={"START"};

	TXSTA=0b00100100;
	RCSTA=0b10010000;
	SPBRG=129;

	lcd(0x0e,0);
	lcd(0x38,0);

	TRISB=0X00;
	TRISD=0X00;
	
	wait('A');
	wait(',');
	
	RD6=1;
for(k=0;s[k]!='\0';k++)
	{
		lcd(0x80+k,0);
		lcd(s[k],1);
	}
	
	for(i=0;;i++)
	{
		while(RCIF==0);
		a=RCREG;
		RCIF=0;
		if(a==',')
		{
			break;
		}
		lat[i]=a;
	}
	
	

	for( i=0;lat[i]!='\0';i++)
	{
		lcd(0x86+i,0);
		lcd(lat[i],1);
	}
	
	wait('N');
	wait(',');

	RD3=1;
	for(j=0;v[j]!='\0';j++)
	{
		lcd(0xc0+j,0);
		lcd(v[j],1);
	}
	
	for(i=0;;i++)
	{
		while(RCIF==0);
		a=RCREG;
		RCIF=0;
		if(a==',')
		{
			break;
		}
		lon[i]=a;
	}
	
	

	for(i=0;lon[i]!='\0';i++)
	{
		lcd(0xc6+i,0);
		lcd(lon[i],1);
	}
	
}

void lcd(int a,int b)
{
	PORTB=a;
	RD0=b;
	RD1=1;
	__delay_ms(100);
	RD1=0;
	__delay_ms(100);
}