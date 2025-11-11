#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float a,b,c,net_sallary;
   printf("gross sallary=");
   scanf("%f",&a);
   if (a>=5000) {
   b=a*7/100;
   c=a*2/100;
   }else if (a>=10000) {
   b=a*10/100;
   c=a*3/100;
   }else{
   b=0;  c=0;
   printf("net sallry=%f\n",net_sallary);
   }
   net_sallary=a+b-c;
   printf("allowance=%f\n",b);
   printf("deduction=%f\n",c);
   printf("net salary=%f\n",net_sallary);
   getch();
   }