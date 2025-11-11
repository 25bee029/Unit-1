#include<stdio.h>
#include<conio.h>
int main()
{
   float a,b,c;
   printf("gross sales=");
   scanf("%f",&a);
   if(a>=20000)  {
   b=a*15/100;
   }else if(a>=10000)  {
   b=a*10/100;
   }else{
   b=a*5/100;
   }
   c=a-b;
   printf("discount=%f\n",b);
   printf("net sales=%f\n",c);
   getch();
}