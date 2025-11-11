#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float C,F;
   printf("enter the temprature in fahrenheit=");
   scanf("%f",&F);
// C=Calcious  ,  F=Fahrenheit
   C=(F-32)*5/9;
   printf("C=%f\n",C);
   getch();
}