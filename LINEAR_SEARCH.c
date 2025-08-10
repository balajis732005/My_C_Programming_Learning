//LINEAR SEARCH
#include<stdio.h>
void main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int AR[n];
    printf("Enter the array Elements : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&AR[i]);
    }
    int b;
    printf("Enter the search element : ");
    scanf("%d",&b);
    int c=0;
    for(int i=0;i<n;i++)
    {
        if(AR[i]==b)
        {
            printf("Element found in index %d",i);
            break;
        }
        c++;
    }
    if(c==n)
    {
        printf("Element not found");
    }
}
