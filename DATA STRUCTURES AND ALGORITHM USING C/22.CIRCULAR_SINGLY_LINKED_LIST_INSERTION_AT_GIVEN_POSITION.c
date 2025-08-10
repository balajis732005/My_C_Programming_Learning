//CIRCULAR SINGLY LINKED LIST INSERTION AT GIVEN POSITION(BEFOR/AFTER)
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
        printf("Do you want to continue(1/0) : ");
        scanf("%d",&choice);
    }
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter the data to insert : ");
    scanf("%d",&newnode->data);
    int pos;
    printf("Enter the position to insert : ");
    scanf("%d",&pos);
    char ch;
    fflush(stdin);
    printf("You want to insert before or after in this position(B/A) : ");
    scanf("%c",&ch);
    printf("ELEMENTS OF SINGLY LINKED LIST BEFORE INSERTION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
    //INSERTION OPERATION
    temp=head;
    for(int i=1; i<(pos-1); i++)
    {
        temp=temp->next;
    }
    if(ch=='A')
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    printf("ELEMENTS OF SINGLY LINKED LIST AFTER INSERTION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
}


