#include<stdio.h>
#include<conio.h>
int main()
{
   clrscr();
   int t=1,count=1;
   printf("first 10 odd no. are:");
   while(count<=10) {
   printf("%d,",t);
   t+=2;
   count++;
   }
   getch();
}