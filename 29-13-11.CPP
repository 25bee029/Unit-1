#include<stdio.h>
#include<conio.h>
int main()
{
    clrscr();
    int n=1;
    char name[10];
    printf("type your name:");
    scanf("%s",&name);
    do {
    printf("%s\n",name);
    n++;
    } while(n<=5);
    getch();
}