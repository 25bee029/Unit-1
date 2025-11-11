#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,n,count=0;
    printf("value of n=");
    scanf("%d",&n);
    printf("first %d even nos are:",n);
    for(i=2;count<n;i+=2) {
    printf("%d,",i);
    count++;
    }
    getch();
}