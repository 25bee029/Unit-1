#include<stdio.h>
#include<conio.h>
int main()
{
 clrscr();
 float minutes,hours;
 printf("minutes:");
 scanf("%f",&minutes);
 hours=minutes/60;
 printf("%fhours=%fminutes\n",hours,minutes);
 getch();
 }