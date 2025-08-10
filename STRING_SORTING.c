//SORTING STRINGS
#include<stdio.h>
int main()
{
    int n;
    printf("Enter how many strings you are going to give : ");
    scanf("%d",&n);
    char lis[n][100];
    printf("Enter the strings : \n");
    for(int i=0;i<n;i++)
    {
        scanf("%s",lis[i]);
    }
    int first[n],j=0;
    for(int i=0;i<n;i++)
    {
        first[j]=(int)lis[i][0];
        j++;
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(first[i]>first[j])
            {
                int temp=first[i];
                first[i]=first[j];
                first[j]=temp;
            }
        }
    }
    printf("\nALPHABETICAL ORDER OF THE STRINGS : \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(first[i]==(int)lis[j][0])
            {
                printf("%s\n",lis[j]);
            }
        }
    }
    return 0;
}
