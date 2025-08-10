#include<stdio.h>
int main()
{
    //char fname[100];
    char c;
    //printf("Enter the file name with extension : ");
    //scanf("%s",&fname);
    FILE *f;
    f=fopen("SAMPLE.txt","r");
    if(f==NULL)
    {
        printf("\nFile Not Found");
    }
    while(1)
    {
        c=fgetc(f);
        if(c==EOF)
        {
            break;
        }
        printf("%c",c);
    }
    return 0;
}
