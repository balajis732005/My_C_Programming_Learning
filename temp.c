#include <stdio.h>

struct st1{
    int d1;
    char *name;
};

struct st2{
    int d1;
    char *name;
}ob2;

typedef struct st3{
    int d1;
    char *name;
}st3;

typedef struct{
    int d1;
    char *name;
}ob4;

int main(){

    int in;
    scanf("%d%*c",&in);

    printf("N : %d",in);

    int x=10;
    printf("\n%d %d %d %d",x--,++x,--x,x++);
    printf("\n%d",x);

    struct st1 o1;
    st3 o3;

    o1.d1=10;
    o1.name = "name";

    printf("\nO1 : %d | DATA : %s",o1.d1,o1.name);

    ob2.d1=20;
    ob2.name="name2";

    printf("\nO1 : %d | DATA : %s",ob2.d1,ob2.name);

    return 0;
}
