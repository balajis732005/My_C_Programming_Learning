//MERGE SORT
#include<stdio.h>
void merge(int AR[],int l,int mid,int u)
{
    int i=l;
    int j=mid+1;
    int k=l;
    int out[u+1];
    while((i<=mid)&&(j<=u))
    {
        if(AR[i]<=AR[j])
        {
            out[k]=AR[i];
            i++;
        }
        else
        {
            out[k]=AR[j];
            j++;
        }
        k++;
    }
    if(i>mid)
    {
        while(j<=u)
        {
            out[k]=AR[j];
            j++;
            k++;
        }
    }
    else if(j>u)
    {
        while(i<=mid)
        {
            out[k]=AR[i];
            i++;
            k++;
        }
    }
    for(int i=l;i<=u;i++)
        AR[i]=out[i];
}
void merge_sort(int AR[],int l,int u)
{
    if(l<u)
    {
        int mid=(l+u)/2;
        merge_sort(AR,l,mid);
        merge_sort(AR,mid+1,u);
        merge(AR,l,mid,u);
    }
}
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
    merge_sort(AR,0,n-1);
    printf("\nAFTER SORTING : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
}

