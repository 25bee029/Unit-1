#include<stdio.h>
#include<conio.h>
int main()
{
 float hours,minutes;   clrscr();
 printf("hour:",hours);
 scanf("%f",&hours);
 minutes=60*hours;
 printf("%fhours=%fminutes\n",hours,minutes);
 getch();
 }