//STACK USING ARRAY
#include<stdio.h>
#define N 5
int stack[N];
int top=-1;
int menu()
{
    int ch;
    printf("\nCHOICE FOR YOU : \n1.PUSH()\n2.POP()\n3.PEEK()\n4.DISPLAY()\n5.EXIT\nEnter your choice : ");
    scanf("%d",&ch);
    return ch;
}
void push()
{
    if(top==N-1)
    {
        printf("\nSTACK IS OVERFLOW!\n");
    }
    else
    {
        int data;
        printf("Enter the data to push in to the stack : ");
        scanf("%d",&data);
        top++;
        stack[top]=data;
        printf("\nData was succesfully pushed in to stack!\n");
    }
}
void pop()
{
    if(top==-1)
    {
        printf("\nSTACK IS UNDERFLOW!\n");
    }
    else
    {
        printf("\nPOPPED ELEMENT : %d\n",stack[top]);
        top--;
    }
}
void peek()
{

    if(top==-1)
    {
        printf("\nSTACK IS UNDERFLOW!\n");
    }
    else
    {
        printf("\nTOP ELEMENT : %d\n",stack[top]);
    }
}
void display()
{
    if(top==-1)
    {
        printf("\nSTACK IS UNDERFLOW!\n");
    }
    else
    {
        printf("\nElements in the stack : \n");
        for(int i=top; i>=0; i--)
        {
            printf("%d\n",stack[i]);
        }
    }
}
void main()
{
    while(1)
    {
        int choice;
        choice=menu();
        switch(choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
        }
    }
}
