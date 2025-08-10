//QUEUE IMPLEMENTATION USING LINKED LIST
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *front=0;
struct node *rear=0;
int menu()
{
    int ch;
    printf("\nCHOICE FOR YOU : \n1.ENQUEUE()\n2.DEQUEUE()\n3.PEEK()\n4.DISPLAY()\n5.EXIT\nEnter your choice : ");
    scanf("%d",&ch);
    return ch;
}
void enqueue()
{
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter the data to dequeue : ");
    scanf("%d",&newnode->data);
    newnode->next=0;
    if((rear==0)&&(front==0))
    {
        rear=newnode;
        front=newnode;
    }
    else
    {
        rear->next=newnode;
        rear=newnode;
    }
}
void dequeue()
{
    if((rear==0)&&(front==0))
        printf("QUEUE UNDERFLOW!");
    else
    {
        struct node *temp;
        temp=front;
        front=temp->next;
        printf("DEQUEUED ELEMENT : %d",temp->data);
        free(temp);
    }
}
void display()
{
    if((rear==0)&&(front==0))
        printf("QUEUE UNDERFLOW!");
    else
    {
        struct node *temp;
        temp=front;
        printf("ELEMENTS OF QUEUE : \n");
        while(temp!=0)
        {
            printf("%d\n",temp->data);
            temp=temp->next;
        }
    }
}
void peek()
{
    if((rear==0)&&(front==0))
        printf("QUEUE UNDERFLOW!");
    else
    {
        printf("PEEK ELEMENT : %d",front->data);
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
            enqueue();
            break;
        case 2:
            dequeue();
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

