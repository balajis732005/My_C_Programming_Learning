#include<stdio.h>
# define LIMIT 5
# define NAME "BALAJI S"
# define MESSAGE(a)\
printf("\n",a," WELCOME TO CIT")
int main()
{
    for(int i=1;i<=LIMIT;i++)
    {
        printf("%d\n",i);
    }
    printf("%s\n",NAME);
    MESSAGE("BALAJI S");
    //INBULIT-FUNCTIONS
    printf("FILE LOCATION : %s\n",__FILE__);
    printf("TIME : %s\n",__TIME__);
    printf("LINE : %d\n",__LINE__);
    return 0;
}

