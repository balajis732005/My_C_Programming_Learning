//INFIX TO PREFIX CONVERSION USING STACK
#include<stdio.h>
#include<string.h>
#define MAX 50
char infix[MAX];
char prefix[MAX];
char stack[MAX];
int top=-1;
void push(char x)
{
    if(top==MAX-1)
    {
        printf("STACK OVERFLOW!\n");
    }
    else
    {
        top++;
        stack[top]=x;
    }
}
char pop()
{
    char x;
    if(top==-1)
    {
        printf("STACK UNDERFLOW!");
        exit(0);
    }
    x=stack[top];
    top--;
    return x;
}
int isEmpty()
{
    if(top==-1)
        return 1;
    else
        return 0;
}
int precedence(char x)
{
    if(x=='^')
        return 3;
    else if((x=='/')||(x=='*')||(x=='%'))
        return 2;
    else if((x=='+')||(x=='-'))
        return 1;
    else
        return 0;
}
void IntoPre()
{
    int j=0;
    char symbol,next;
    for(int i=strlen(infix)-1; i>=0; i--)
    {
        symbol=infix[i];
        if((symbol!=' ')&&(symbol!='\t'))
        {
            switch(symbol)
            {
            case '(':
                while((next=pop())!=')')
                {
                    prefix[j]=next;
                    j++;
                }
                break;
            case ')':
                push(symbol);
                break;
            case '+':
            case '-':
            case '*':
            case '/':
            case '%':
            case '^':
                while((!isEmpty())&&(precedence(stack[top])>precedence(symbol)))
                {
                    next=pop();
                    prefix[j]=next;
                    j++;
                }
                push(symbol);
                break;
            default:
                prefix[j]=symbol;
                j++;
            }
        }
    }
    while(!isEmpty())
    {
        next=pop();
        prefix[j]=next;
        j++;
    }
}
void main()
{
    printf("Enter the Infix expression : ");
    scanf("%[^\n]%*c",&infix);
    printf("INFIX EXPRESSION : ");
    for(int i=0; i<strlen(infix); i++)
    {
        printf("%c",infix[i]);
    }
    IntoPre();
    printf("\n");
    printf("PREFIX EXPRESSION : ");
    for(int i=strlen(prefix)-1; i>=0; i--)
    {
        printf("%c",prefix[i]);
    }
}

