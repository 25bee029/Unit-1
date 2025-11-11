#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float P,R,T,Gross_amount;
// P=Amount  R=Intrest rate  T=Duration in year   Gross_amount=Amount+Intrest
   printf(" amount in rupees=");
   scanf("%f",&P);
   printf(" rate of intrest=");
   scanf("%f",&R);
   printf("duration in years=");
   scanf("%f",&T);
   Gross_amount=(P*R*T)/100+P;
   printf("Gross_amount=%f\n",Gross_amount);
   getch();
}