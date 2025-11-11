#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
double grams,kg;
printf("enter weight in grams:");
scanf("%lf",&grams);
kg=grams/1000;
printf("%lfgrams=%lfkg\n",grams,kg);
getch();
}