//STACK IMPLEMENTATION USING LINKED LIST
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *top=0;
int menu()
{
    int ch;
    printf("\nCHOICE FOR YOU : \n1.PUSH()\n2.POP()\n3.PEEK()\n4.DISPLAY()\n5.EXIT\nEnter your choice : ");
    scanf("%d",&ch);
    return ch;
}
void push()
{
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("\nEnter the data to push in to the stack : ");
    scanf("%d",&newnode->data);
    newnode->next=top;
    top=newnode;
}
void pop()
{
    if(top==0)
    {
        printf("\nSTACK IS UNDERFLOW!\n");
    }
    else
    {
        struct node *temp;
        printf("\nPOPED ELEMENT : %d\n",top->data);
        temp=top;
        top=top->next;
        free(temp);
    }
}
void peek()
{
    if(top==0)
    {
        printf("\nSTACK IS UNDERFLOW!\n");
    }
    else
    {
        printf("\nTOP ELEMENT : %d\n",top->data);
    }

}
void display()
{
    struct node *temp;
    temp=top;
    printf("\nElements of stack : \n");
    while(temp!=0)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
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

