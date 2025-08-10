//CIRCULAR QUEUE IMPLEMENTATION USING ARRAY
#include<stdio.h>
#define N 5
int queue[N];
int front=-1;
int rear=-1;
int menu()
{
    int ch;
    printf("\nCHOICE FOR YOU : \n1.ENQUEUE()\n2.DEQUEUE()\n3.PEEK()\n4.DISPLAY()\n5.EXIT\nEnter your choice : ");
    scanf("%d",&ch);
    return ch;
}
void enqueue()
{
    int x;
    if(((rear+1)%N)==front)
        printf("QUEUE OVERFLOW!");
    else if((rear==-1)&&(front==-1))
    {
        printf("Enter the data to enqueue : ");
        scanf("%d",&x);
        rear=0;
        front=0;
        queue[rear]=x;
    }
    else
    {
        printf("Enter the data to enqueue : ");
        scanf("%d",&x);
        rear=(rear+1)%N;
        queue[rear]=x;
    }
}
void dequeue()
{
    if((rear==-1)&&(front==-1))
        printf("QUEUE UNDERFLOW");
    else if(rear==front)
    {
        rear=-1;
        front=-1;
    }
    else
    {
        printf("DEQUEUED ELEMENT : %d",queue[front]);
        front=(front+1)%N;
    }
}
void display()
{
    int i;
    if((rear==-1)&&(front==-1))
        printf("QUEUE UNDERFLOW");
    else
    {
        i=front;
        printf("ELEMENTS OF CIRCULAR QUEUE : \n");
        while(i!=rear)
        {
            printf("%d\n",queue[i]);
            i=(i+1)%N;
        }
        printf("%d\n",queue[rear]);
    }
}
void peek()
{
    if((rear==-1)&&(front==-1))
        printf("QUEUE UNDERFLOW");
    else
    {
        printf("PEEK ELEMENT : %d",queue[front]);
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
