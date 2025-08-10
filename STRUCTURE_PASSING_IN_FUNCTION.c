#include<stdio.h>
struct student
{
    char *name;
    int roll;
    float per;
};
void display(struct student a)
{
    printf("NAME : %s\n",a.name);
    printf("ROLL : %d\n",a.roll);
    printf("PER : %f\n",a.per);
}
int main()
{
    struct student o={"BALAJI",19,91.8};
    display(o);
    return 0;
}

