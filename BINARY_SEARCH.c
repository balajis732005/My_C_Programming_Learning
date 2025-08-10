//BINARY SEARCH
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
    int low=0,high=n-1;
    int mid;
    mid=(low+high)/2;
    while(low<=high)
    {
        if(AR[mid]==b)
        {
            printf("Element found in index %d",mid);
            break;
        }
        else if(b>AR[mid])
        {
            low=mid+1;
        }
        else if(b<AR[mid])
        {
            high=mid-1;
        }
        mid=(low+high)/2;
    }
    if(low>high)
    {
        printf("Element not found");
    }
}
