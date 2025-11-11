#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    float i,n,a=1;
    printf("value of n=");
    scanf("%f",&n);
    printf("factorial of %f is=",n);
    for(i=1;i<=n;i++) {
    a=a*i;
    }
    printf("%f",a);
    getch();
}