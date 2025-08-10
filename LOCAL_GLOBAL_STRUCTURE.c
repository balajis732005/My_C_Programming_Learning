#include<stdio.h>
struct student
{
    char *name;
    int roll;
    float per;
};
void local()
{
    struct extra
    {
        char *name;
    }s;
    s.name="AGAIN BALAJI";
    printf("EXTRA NAME : %s\n",s.name);
}
int main()
{
    struct student o={"BALAJI",19,91.8};
    //struct extra d;
    struct now
    {
        int a;
    }d;
    printf("SIZEOF STRUCTURE STUDENT : %d\n",sizeof(o));
    printf("SIZEOF NAME : %d\n",sizeof(o.name));
    printf("SIZEOF ROLL : %d\n",sizeof(o.roll));
    printf("SIZEOF PER : %d\n",sizeof(o.per));
    printf("NAME : %s\n",o.name);
    printf("ROLL : %d\n",o.roll);
    printf("PER : %f\n",o.per);
    local();
    d.a=100;
    printf("WITHIN MAIN FUNCTION : %d\n",d.a);
    return 0;
}

