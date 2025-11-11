#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float H,L,A;
// L=length of triangle   L=base of triangle  A=area
   printf("length of triangle=");
   scanf("%f",&H);
   printf("base of triangle=");
   scanf("%f",&L);
   A=H*L/2;
   printf("Area=%f\n",A);
   getch();
}