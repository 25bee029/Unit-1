#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float a,b,net_sales;
   printf("gross sales=");
   scanf("%f",&a);
   if(a>=20000) {
   net_sales=a-a*15/100;
   printf("net sales=%f\n",net_sales);
   }else{
   if(a>=10000)  {
   net_sales=a-a*10/100;
   printf("net sales=%f\n",net_sales);  }
   }
   if(a<10000) {
   net_sales=a-a*5/100;
    printf("net sales=%f\n",net_sales);  }
    getch();
}