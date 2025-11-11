#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float a,b,net_salary,c;
   printf("gross salary=");
   scanf("%f",&a);
   //c=allowance  b=deduction
   c=a*10/100;
   b=a*3/100;
   net_salary=a+c-b;
   printf("net salary=%f",net_salary);
   getch();
}
