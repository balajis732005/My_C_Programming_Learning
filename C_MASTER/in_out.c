#include <stdio.h>

int main(){

    char a[5];
    printf("Enter the String A : ");
    gets(a); // Unsafe -> If user Enter more than the capacity it will beyond the unpredicted behaviour
    puts(a);

    printf("Enter Again Same : ");
    fgets(a,sizeof(a),stdin); //Safe -> Only get input upto capacity
    fputs(a,stdout);

    printf("Enter char : ");
    char ch = getchar();
    putchar(ch);

    if(printf("Hello"))

    return 0;
}