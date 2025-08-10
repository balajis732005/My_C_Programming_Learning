//INSERTION OPERATION IN ARRAY
#include<stdio.h>
void main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int AR[n+1];
    printf("Enter the elements : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&AR[i]);
    }
    int p,b;
    printf("Enter the element to insert : ");
    scanf("%d",&b);
    printf("Enter the position to insert : ");
    scanf("%d",&p);
    printf("BEFORE INSERTION : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
    for(int i=n-1;i>=(p-1);i--)
    {
        AR[i+1]=AR[i];
    }
    AR[p-1]=b;
    printf("\nAFTER INSERTION : \n");
    for(int i=0;i<(n+1);i++)
    {
        printf("%d ",AR[i]);
    }
}
