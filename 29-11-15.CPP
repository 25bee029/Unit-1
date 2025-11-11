#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float C,F;
   printf("temprature in calcius:");
   scanf("%f",&C);
 //fahrenheit=F,calcius=C and F=(9/5*C)+32
   F=(C*9/5)+32;
   printf("F=%f\n",F);
   getch();
   }