#include<stdio.h>
#include<conio.h>
int main()

{  clrscr();
   int a,b;
   printf("enter a no:");
   scanf("%d",&b);
   a=b/7;
   if( b%7==0) {
   printf("%d is divisible by 7\n",b);
   }else{
   printf("enter the multiple of seven\n",b);
   }
   getch();
}