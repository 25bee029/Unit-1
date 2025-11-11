#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,n,sum=0;
    printf("value of n=");
    scanf("%d",&n);
    printf("sum of first %d even nos is=",n);
    for(i=2;i<=2*n;i+=2) {
    sum=sum+i;
    }
    printf("%d",sum);
    getch();
}