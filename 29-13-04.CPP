#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,n,count=0;
    printf("enter value of n:");
    scanf("%d",&n);
    printf("first %d natural nos are:",n);
    for(i=1;count<n;i++) {
    printf("%d,",i);
    count++;
    }
    getch();
}