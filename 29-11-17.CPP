#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float L,A,P;
   printf("Length of side=");
   scanf("%f",&L);
// A=Area L=one side length of square ,P=Parameter
   A=L*L;
   P=L*4;
   printf("Area=%f\n",A);
   printf("Parameter=%f\n",P);
   getch();
}