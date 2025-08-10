#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}Node;

int main(){
    Node *head;
    Node *newNode;
    Node *temp;
    head=0;
    int arr[] = {1,2,3,4,5};
    int len = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        newNode = (Node *)calloc(1,sizeof(Node));
        newNode->data = arr[i];
        if(head==0){
            head=newNode;
            temp=newNode;
        }
        else{
            temp->next = newNode;
            temp=newNode;
        }
    }
    Node *intr = head;
    while(intr!=0){
        printf("\nD : %d",intr->data);
        intr=intr->next;
    }
    return 0;
}
