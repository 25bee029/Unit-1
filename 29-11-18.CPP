#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float L,B,A,P;
// L=length of rectangle    B=width of rectangle  A=Area P=Parameter
   printf("length of rectangle=");
   scanf("%f",&L);
   printf("Width of rectangle=");
   scanf("%f",&B);
   A=L*B;
   P=2*(L+B);
   printf("Area=%f\n",A);
   printf("Parameter=%f\n",P);
   getch();
}