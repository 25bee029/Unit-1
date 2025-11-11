#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,n,sum=0;
    printf("value of n=");
    scanf("%d",&n);
    printf("sum of %d nos is=",n);
    for(i=1;i<=n;i++) {
    sum=sum+i;
    }
    printf("%d",sum);
    getch();
}