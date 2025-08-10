//POSTFIX TO PREFIX CONVERSION
#include<stdio.h>
#include<string.h>
#define MAX 50
char stack[MAX][MAX];
char postfix[MAX];
int top=-1;
char pop()
{
    char a;
    if(top==-1)
    {
        printf("STACK IS UNDERFLOW!");
        exit(0);
    }
    a=stack[top];
    top--;
    return a;
}
void push(char x)
{
    if(top==MAX-1)
    {
        printf("STACK IS OVERFLOW!!");
    }
    else
    {
        top++;
        stack[top][0]=x;
    }
}
void push_str(char *x)
{
    if(top==MAX-1)
    {
        printf("STACK IS OVERFLOW!!");
    }
    else
    {
        top--;
        strcpy(stack[top],x);
    }
}
void PotoPre()
{
    char symbol;
    char s1[MAX],s2[MAX];
    char str[MAX];
    for(int i=0; i<strlen(postfix); i++)
    {
        symbol=postfix[i];
        if((symbol!=' ')&&(symbol!='\t'))
        {
            switch(symbol)
            {
            case '+':
            case '-':
            case '*':
            case '/':
            case '%':
            case '^':
                strcpy(s1,pop());
                strcpy(s2,pop());
                strcpy(str,s2);
                strcpy(str,s1);
                push(str);
                break;
            default:
                push(symbol);
            }
        }
    }
}
void main()
{
    printf("Enter the Postfix expression : ");
    scanf("%[^\n]%*c",&postfix);
    PotoPre();
    printf("PREFIX EXPRSSION : ");
    for(int i=0;i<strlen(stack);i++)
    {
        printf("%c",stack[0][i]);
    }
}
