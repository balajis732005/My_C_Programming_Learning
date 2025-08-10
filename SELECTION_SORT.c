//SELECTION SORT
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
        for(int j=i;j<n;j++)
        {
            if(AR[i]>AR[j])
            {
                int temp=AR[i];
                AR[i]=AR[j];
                AR[j]=temp;
            }
        }
    }
    printf("\nAFTER SORTING : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
}

