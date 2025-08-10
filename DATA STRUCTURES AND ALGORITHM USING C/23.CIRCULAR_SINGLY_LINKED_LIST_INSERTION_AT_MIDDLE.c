//CIRCULAR SINGLY LINKED LIST INSERTION AT MIDDLE
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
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
        if(head==0)
        {
            head=newnode;
            temp=newnode;
        }
        else
        {
            temp->next=newnode;
            temp=newnode;
        }
        newnode->next=head;
        n++;
        printf("Do you want to continue(1/0) : ");
        scanf("%d",&choice);
    }
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter the data to insert : ");
    scanf("%d",&newnode->data);
    printf("ELEMENTS OF SINGLY LINKED LIST BEFORE INSERTION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
    //INSERTION OPERATION
    printf("LENGTH OF LINKED LIST : %d\n",n);
    temp=head;
    for(int i=0;i<((n/2)-1);i++)
    {
        temp=temp->next;
    }
    if(n%2!=0)
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    n++;
    printf("ELEMENTS OF SINGLY LINKED LIST AFTER INSERTION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
}


