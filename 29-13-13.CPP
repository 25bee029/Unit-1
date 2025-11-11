#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,sum=0;
    printf("sum of nos which are divisible by 13:",sum);
    for(i=1;i<=100;i++) {
    if(i%13==0) {
    sum=sum+i; }
    }
    printf("%d",sum);
    getch();
}

