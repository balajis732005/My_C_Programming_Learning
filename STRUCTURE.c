#include<stdio.h>
struct student
{
    char *name;
    int roll;
    float per;
};
int main()
{
    struct student o;
    o.name="BALAJI";
    o.roll=19;
    o.per=91.8;
    printf("SIZEOF STRUCTURE STUDENT : %d\n",sizeof(o));
    printf("SIZEOF NAME : %d\n",sizeof(o.name));
    printf("SIZEOF ROLL : %d\n",sizeof(o.roll));
    printf("SIZEOF PER : %d\n",sizeof(o.per));
    printf("NAME : %s\n",o.name);
    printf("ROLL : %d\n",o.roll);
    printf("PER : %f\n",o.per);
    return 0;
}
