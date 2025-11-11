#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
float dollar,rupees;
printf("enter the amount in rupees:");
scanf("%f",&rupees);
dollar=rupees/81;
printf("%fdollar=%frupees\n",dollar,rupees);

getch();
}