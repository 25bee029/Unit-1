#include<stdio.h>
#include<conio.h>
int main()
{
  clrscr();
   float a,b,c,average;
// a=marks in physics,b=marks in maths,c=marks in chemistry
   printf("mark in physics=");
   scanf("%f",&a);
   printf("mark in maths=");
   scanf("%f",&b);
   printf("mark in chemistry=");
   scanf("%f",&c);
   average=(a+b+c)/3;
   printf("average marks=%f\n",average);
   if(average>=70) {
   printf("garde=distintion");
   }else if(average>=60) {
    printf("garde=first");
    }else if(average>=50) {
    printf("garde=second");
    }else if(average>=35) {
    printf("garde=third class");
    }else{
    printf("you are fail!");
    }
    getch();
   }

