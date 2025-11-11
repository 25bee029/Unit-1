-#include<stdio.h>
#include<conio.h>
int main()
{
   clrscr();
   int i,a;
   printf("first 10 even no. are:");
   a=1; i=2;
   while(a<=10) {
   printf("%d,",i);
   i+=2;
   a++;
   }
   getch();
}
