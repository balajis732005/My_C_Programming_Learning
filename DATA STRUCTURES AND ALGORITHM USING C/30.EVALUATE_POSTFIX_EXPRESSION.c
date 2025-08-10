//EVALUATION OF POSTFIX EXPRSSION
#include<stdio.h>
#include<math.h>
#define MAX 50
char postfix[MAX];
int stack[MAX];
int top=-1;
int pop()
{
    int x;
    if(top==-1)
    {
        printf("STACK UNDERFLOW!");
        exit(0);
    }
    x=stack[top];
    top--;
    return x;
}
void push(int x)
{
    if(top==MAX-1)
    {
        printf("STACK OVERFLOW!");
    }
    else
    {
        top++;
        stack[top]=x;
    }
}
void eval_postfix()
{
    char symbol;
    int op1,op2;
    int val;
    int data;
    for(int i=0; i<strlen(postfix); i++)
    {
        symbol=postfix[i];
        if((symbol!=' ')&&(symbol!='\t'))
        {
            switch(symbol)
            {
            case '+':
                op2=pop();
                op1=pop();
                val=op1+op2;
                push(val);
                break;
            case '-':
                op2=pop();
                op1=pop();
                val=op1-op2;
                push(val);
                break;
            case '*':
                op2=pop();
                op1=pop();
                val=op1*op2;
                push(val);
                break;
            case '/':
                op2=pop();
                op1=pop();
                val=op1/op2;
                push(val);
                break;
            case '%':
                op2=pop();
                op1=pop();
                val=op1%op2;
                push(val);
                break;
            case '^':
                op2=pop();
                op1=pop();
                val=pow(op1,op2);
                push(val);
                break;
            default:
                data=symbol-48;
                push(data);
            }
        }
    }
}
void main()
{
    printf("Enter the postfix expression : ");
    scanf("%[^\n]%*c",&postfix);
    eval_postfix();
    printf("EVALUATION RESULT OF GIVEN POSTFIX EXPRESSION : %d",stack[0]);
}
