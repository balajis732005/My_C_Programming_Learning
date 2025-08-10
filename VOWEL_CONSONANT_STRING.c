//VOWELS AND CONSONANTS IN STRING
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
    for(int i=0; i<n; i++)
    {
        strcpy(S,lis[i]);
        int c=0,v=0;
        int temp=0;
        for(int j=0; j<strlen(S); j++)
        {
            switch(S[j])
            {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                v++;
                break;
            default:
                temp=1;
            }
            if(temp)
            {
                c++;
                temp=0;
            }
        }
        printf("\n NO.OF VOWELS IN '%s':%d",S,v);
        printf("\n NO.OF CONSONANTS IN '%s':%d",S,c);
    }
    return 0;
}
