//QUEUE USING ARRAY
#include<stdio.h>
#define N 5
int queue[N];
int rear=-1;
int front=-1;
int menu()
{
    int ch;
    printf("\nCHOICE FOR YOU : \n1.ENQUEUE()\n2.DEQUEUE()\n3.PEEK()\n4.DISPLAY()\n5.EXIT\nEnter your choice : ");
    scanf("%d",&ch);
    return ch;
}
void enqueue()
{
    if(rear==N-1)
        printf("QUEUE OVERFLOW!");
    else if((rear==-1)&&(front==-1))
    {
        int data;
        printf("Enter the data to enqueue : ");
        scanf("%d",&data);
        rear=0;
        front=0;
        queue[rear]=data;
    }
    else
    {
        int data;
        printf("Enter the data to enqueue : ");
        scanf("%d",&data);
        rear++;
        queue[rear]=data;
    }
}
void dequeue()
{
    if((rear==-1)&&(front==-1))
        printf("QUEUE UNDERFLOW!");
    else if(rear==front)
    {
        rear=-1;
        front=-1;
    }
    else
    {
        printf("DEQUEUED ELEMENT : %d",queue[front]);
        front++;
    }
}
void display()
{
    if((rear==-1)&&(front==-1))
        printf("STACK UNDERFLOW!");
    else
    {
        printf("ELEMENTS OF QUEUE : \n");
        for(int i=front;i<=rear;i++)
        {
            printf("%d\n",queue[i]);
        }
    }
}
void peek()
{
    if((rear==-1)&&(front==-1))
        printf("STACK UNDERFLOW!");
    else
        printf("PEEK ELEMENT : %d",queue[front]);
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
