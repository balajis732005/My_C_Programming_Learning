//QUICK SORT
#include<stdio.h>
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
int partition(int AR[],int l,int u)
{
    int pivot=AR[l];
    int start=l;
    int end=u;
    while(start<end)
    {
        while(AR[start]<=pivot)
            start++;
        while(AR[end]>pivot)
            end--;
        if(start<end)
            swap(&AR[start],&AR[end]);
    }
    swap(&AR[l],&AR[end]);
    return end;
}
void quick_sort(int AR[],int l,int u)
{
    if(l<u)
    {
        int loc=partition(AR,l,u);
        quick_sort(AR,l,loc-1);
        quick_sort(AR,loc+1,u);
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
    quick_sort(AR,0,n-1);
    printf("\nAFTER SORTING : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",AR[i]);
    }
}
