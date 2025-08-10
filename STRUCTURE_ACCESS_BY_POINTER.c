#include<stdio.h>
struct student
{
    char *name;
    int roll;
    float per;
};
int main()
{
    struct student o={"BALAJI",19,91.8};
    struct student *p=&o;
    printf("NAME : %s\n",(*p).name);
    printf("ROLL : %d\n",p->roll);
    printf("PER : %f\n",p->per);
    return 0;
}
