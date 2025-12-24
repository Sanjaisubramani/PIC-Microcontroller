#include<pic.h>
#define _XTAL_FREQ 2000000
__CONFIG(0X3F3A);

void main()
{
  TRISD = 0X00;
	 
  RD0=RD3=RD6=0; 

  while(1)	
  {
   if(RC1==0)
   {
	  RD0=1;
   }
	 
   else if(RC2==0||RC3==0)
   {
	  RD3=1;
   }
			
   else if(RC4==0&&RC5==0)
   {
      RD6=1;
   }
		
   else if(RC6==0)
   {
	  RD0=RD3=RD6=1;
   }	
		
   else
   { 
	   RD0=RD3=RD6=0;
   }
  }
}




		
	