//CIRCULAR SINGLY LINKED LIST DELETION AT END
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
    printf("ELEMENTS OF SINGLY LINKED LIST BEFORE DELETION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
    //DELETION OPERATION
    struct node *prev;
    temp=head;
    while(temp->next!=head)
    {
        prev=temp;
        temp=temp->next;
    }
    prev->next=head;
    free(temp);
    printf("ELEMENTS OF SINGLY LINKED LIST AFTER DELETION : \n");
    temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
}
