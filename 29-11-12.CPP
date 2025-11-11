#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
float kg,grams;
printf("enter wieght in kg:");
scanf("%f",&kg);
grams=kg*1000;
printf("%fgrams=%fkg\n",grams,kg);
getch();
}