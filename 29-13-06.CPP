#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int i,n,count=0;
    printf("value of n=");
    scanf("%d",&n);
    printf("first %d odd nos are:",n);
    for(i=1;count<n;i+=2) {
    printf("%d,",i);
    count++;
    }
    getch();
}