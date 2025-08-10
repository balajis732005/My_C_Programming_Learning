#include<stdio.h>
/*
   UNION :
     1.UNION shares the memory with same location.
     2.UNION size is equal to the size of largest element size in it.
*/
union udemo
{
    int a;
    char b;
}o;
struct sdemo
{
    int a;
    char b;
};
int main()
{
    printf("SIZE OF UNION : %d\n",sizeof(union udemo));
    printf("SIZE OF STRUCTURe : %d\n",sizeof(struct sdemo));
    o.a=65;
    printf("UNION OF A : %d\n",o.a);
    printf("UNION OF B : %c\n",o.b);
    return 0;
}
