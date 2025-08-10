#include<stdio.h>
typedef struct student
{
    char *name;
    int roll;
    float per;
}student;
int main()
{
    typedef int integer;
    integer a;
    student o;
    a=10;
    o.name="BALAJI";
    o.roll=19;
    o.per=91.8;
    printf("NAME : %s\n",o.name);
    printf("ROLL : %d\n",o.roll);
    printf("PER : %f\n",o.per);
    printf("A : %d\n",a);
    return 0;
}
