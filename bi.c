#include <stdio.h>

void fun_1(){
    printf("\nfun-1");
}

void fun_2(){
    printf("\nfun-2");
}

int main(){

    /*

    //POINT 1

    int a = 1;
    int *b = &a;
    int res;
    //res = a & b;
    int con = (int)b;
    res = a & con;
    printf("\n%p | %p",b,&a);
    printf("\n%p",con);
    printf("\n%p",res);


    //POINT 2

    char *arr_p = {1,2,3};
    char arr_a[] = {11,12,13};

    printf("\nSIZE-ARR_P : %d | SIZE-ARR-A : %d",sizeof(arr_p),sizeof(arr_a));

    //POINT 3

    int x = 10;
    printf("\nX : %d | &X : %p | *&X : %d | *&*&X : %d",x,&x,*&x,*&*&x);

    *&*&x = 20;

    printf("\nX : %d | &X : %p | *&X : %d | *&*&X : %d",x,&x,*&x,*&*&x);

    //printf("\n*&*&*X : %d",*&*&*x);
    //printf("\n&*&*",&*&*x);

    int numarr[] = {1,2,3,4};
    char vararr[] = {'A','B','C','D'};
    int *ap = numarr;
    char *cp = &vararr[1];
    printf("\n%c",*cp);
    cp--;
    printf("\n%c",*cp);
    for(int i=0;i<4;i++){
        printf("\n%d",*ap);
        ap++;
        printf("\n%c",*cp);
        cp++;
    }
    */

    void (*fun_ptr)();

    fun_ptr = fun_1;
    fun_ptr();
    fun_ptr = fun_2;
    fun_ptr();
    return 0;
}
