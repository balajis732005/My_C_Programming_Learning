#include<stdio.h>
int main()
{
    char a;
    printf("Enter the character : ");
    a=getchar();
    putchar(a);
    printf("\n");
    char b[100];
    fflush(stdin);
    printf("Enter the string1 : ");
    gets(b);
    puts(b);
    char c[100];
    fflush(stdin);
    printf("Enter the string2 :");
    fgets(c,100,stdin);
    puts(c);
    return 0;
}
