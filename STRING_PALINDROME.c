//STRING PALINDROME
#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("Enter how many strings you are going to give : ");
    scanf("%d",&n);
    char lis[n][100];
    printf("Enter the strings : \n");
    for(int i=0; i<n; i++)
    {
        scanf("%s",lis[i]);
    }
    char S[100];
    for(int k=0;k<n;k++)
    {
        strcpy(S,lis[k]);
        int l=strlen(S);
        int j=l-1;
        int c=0;
        for(int i=0; i<l; i++)
        {
            if(S[i]==S[j])
            {
                c++;
            }
            else
            {
                break;
            }
            j--;
        }
        if(c==l)
        {
            printf("\n%s is PALINDROME\n",S);
        }
        else
        {
            printf("\n%s is NOT PALINDROME\n",S);
        }
    }
    return 0;
}
