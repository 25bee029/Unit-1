#include<stdio.h>
#include<conio.h>
int main()
{
   float a,b,c,largest,smallest;
   printf("enter the first no:");
   scanf("%f",&a);
   printf("enter the second no:");
   scanf("%f",&b);
   printf("enter the third no:");
   scanf("%f",&c);
   largest=a; smallest=a;
   if (b>largest) largest=b;
   if (c>largest) largest=c;
   if (b<largest) smallest=b;
   if (c<largest) smallest=c;
   printf("largest=%f\n",largest);
   printf("smallest=%f\n",smallest);
   getch();
}