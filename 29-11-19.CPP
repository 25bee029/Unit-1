#include<stdio.h>
#include<conio.h>
int main()
{  clrscr();
   float R,A,P;
   printf("radious of circle:");
   scanf("%f",&R);
   // A=Area,R=radious of circle,P=Paramete
   A=R*R*22/7;
   P=R*22*2/7;
   printf("Area=%f\n",A);
   printf("Parameter=%f\n",P);
   getch();
}