#include<stdio.h>
#include<conio.h>
int main()
{
clrscr();
double byte,KB,MB,GB;
printf("enter the storage in bytes");
scanf("%lf",&byte);
KB=byte/1000;
MB=byte/1000000;
GB=byte/1000000000;
printf("%lfbytes=%lfKB\n",byte,KB);
printf("%lfbytes=%lfMB\n",byte,MB);
printf("%lfbytes=%lfGB\n",byte,GB);
getch();
}