#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
float dollar,pound;
printf("enter amount in dollar:");
scanf("%f",&dollar);
//1$=88.2rupees and 1pound=119.03;
pound=dollar/1.35;
printf("%fdollar=%fpound\n",dollar,pound);
getch();
}