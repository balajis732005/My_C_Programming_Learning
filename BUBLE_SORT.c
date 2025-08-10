//BUBBLE SORT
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
    printf("BEFORE SORTING : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<(n-1);j++)
        {
            if(AR[j]>AR[j+1])
            {
                int temp=AR[j];
                AR[j]=AR[j+1];
                AR[j+1]=temp;
            }
        }
    }
    printf("\nAFTER SORTING : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
}
