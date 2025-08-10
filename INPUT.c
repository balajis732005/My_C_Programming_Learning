#include<stdio.h>
void main()
{
    int a[50];
    int i=0,b=0;
    printf("Enter the elements : \n");
    while(1)
    {
        scanf("%d",&b);
        if(b=='\r')
        {
            break;
        }
        else
        {
            a[i]=b;
            i++;
        }
    }
    for(int i=0;i<(sizeof(a[0])/sizeof(a));i++)
    {
        printf("\n%d\n",a[i]);
    }
}
