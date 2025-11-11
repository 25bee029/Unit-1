#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int n,i=1;
    char name[10];
    printf("value of n:");
    scanf("%d",&n);
    printf("enter your name:");
    scanf("%s",&name);
    do {
    printf("%s\n",name);
    i++;
    } while(i<=n);
    getch();
}
