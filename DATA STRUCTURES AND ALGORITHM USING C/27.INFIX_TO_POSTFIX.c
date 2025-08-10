//INFIX TO POSTFIX CONVERSION USING STACK
#include<stdio.h>
#include<string.h>
#define MAX 50
char infix[MAX];
char postfix[MAX];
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
void IntoPo()
{
    int j=0;
    char symbol,next;
    for(int i=0; i<strlen(infix); i++)
    {
        symbol=infix[i];
        if((symbol!=' ')&&(symbol!='\t'))
        {
            switch(symbol)
            {
            case '(':
                push(symbol);
                break;
            case ')':
                while((next=pop())!='(')
                {
                    postfix[j]=next;
                    j++;
                }
                break;
            case '+':
            case '-':
            case '*':
            case '/':
            case '%':
            case '^':
                while((!isEmpty())&&(precedence(stack[top])>=precedence(symbol)))
                {
                    next=pop();
                    postfix[j]=next;
                    j++;
                }
                push(symbol);
                break;
            default:
                postfix[j]=symbol;
                j++;
            }
        }
    }
    while(!isEmpty())
    {
        next=pop();
        postfix[j]=next;
        j++;
    }
}
void main()
{
    printf("Enter the Infix expression : ");
    scanf("%[^\n]%*c",&infix);
    printf("INFIX EXPRESSION : ");
    for(int i=0;i<strlen(infix);i++)
    {
        printf("%c",infix[i]);
    }
    printf("\n");
    IntoPo();
    printf("POSTFIX EXPRESSION : ");
    for(int i=0; i<strlen(postfix); i++)
    {
        printf("%c",postfix[i]);
    }
}
