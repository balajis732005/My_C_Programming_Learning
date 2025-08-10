//DELETION OPERATION IN ARRAY
#include<stdio.h>
void main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int AR[n];
    printf("Enter the elements : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&AR[i]);
    }
    int p;
    printf("Enter the position to insert : ");
    scanf("%d",&p);
    printf("BEFORE DELETION : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
    for(int i=p-1;i<n;i++)
    {
        AR[i]=AR[i+1];
    }
    n--;
    printf("\nAFTER INSERTION : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
}

