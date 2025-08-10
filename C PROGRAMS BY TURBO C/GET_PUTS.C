//NEW METHOD FOR INPUT/OUTPUT FUNCTION IN STRING
#include<stdio.h>
void main()
{
 char str[50];
 clrscr();
 printf("Enter a string : ");
 fgets(str,50,stdin);
 printf("STRING : ");
 puts(str);
 getch();
}
