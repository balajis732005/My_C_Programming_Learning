#include<stdio.h>

void evaluate( int num)
{
    if(num<10)
        printf("less than 10");
    else if(num>10)
        printf("greater than 10");
    else
        printf("equal to 10");
}
int main()
{

    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    evaluate(num);
    return 0;
}
