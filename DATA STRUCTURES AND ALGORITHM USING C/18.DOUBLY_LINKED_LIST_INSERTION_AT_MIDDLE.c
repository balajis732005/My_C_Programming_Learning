//DOUBLY LINKED LIST INSERTION AT MIDDLE
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
void main()
{
    struct node *head,*newnode,*temp;
    int choice=1;
    int n=0;
    head=0;
    while(choice)
    {
        newnode=(struct node *)malloc(sizeof(struct node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->prev=0;
        newnode->next=0;
        if(head==0)
        {
            head=newnode;
            temp=newnode;
        }
        else
        {
            newnode->prev=temp;
            temp->next=newnode;
            temp=newnode;
        }
        n++;
        printf("Do you want to continue(1/0) : ");
        scanf("%d",&choice);
    }
    printf("ELEMENTS OF DOUBLY LINKED LIST BEFORE INSERTION : \n");
    temp=head;
    while(temp!=0)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("LENGTH OF LINKED LIST : %d\n",n);
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter the data to insert : ");
    scanf("%d",&newnode->data);
    newnode->prev=0;
    newnode->next=0;
    //INSERTION OPERATION
    temp=head;
    for(int i=0;i<((n/2)-1);i++)
    {
        temp=temp->next;
    }
    if(n%2!=0)
    {
        temp=temp->next;
    }
    newnode->prev=temp;
    newnode->next=temp->next;
    temp->next=newnode;
    newnode->next->prev=newnode;
    printf("ELEMENTS OF DOUBLY LINKED LIST AFTER INSERTION : \n");
    temp=head;
    while(temp!=0)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
}


