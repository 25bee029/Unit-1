#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float a,b;
   printf("enter the first no:");
   scanf("%f",&a);
   printf("enter the second no:");
   scanf("%f",&b);
   if (a>b)  {
   printf("smallest no=%f\n",b);
   printf("largest no=%f\n",a);
   }else{
   printf("smallest no=%f\n",a);
   printf("largest no=%f\n",b);
   getch();
   }
}