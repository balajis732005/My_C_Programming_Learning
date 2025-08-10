#include<stdio.h>

struct student
{
 char *name;
 int age;
 float per;
}a,b;
int main()
{
 a.name="BALAJI S";
 a.age=18;
 a.per=93.5;
 b.name="KARTHICK";
 b.age=19;
 b.per=85.5;
 printf("NAME : %s\n",a.name);
 printf("AGE : %d\n",a.age);
 printf("PERCENTAGE : %f\n",a.per);
 printf("---------------------------------\n");
 printf("NAME : %s\n",b.name);
 printf("AGE : %d\n",b.age);
 printf("PERCENTAGE : %f\n",b.per);
 return 0;
}
