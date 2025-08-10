#include<stdio.h>

//POINTER IN ARITHMETIC OPERATORS
void main()
{
 int a=1,*p,*q;
 clrscr();
 p=&a;
 q=p+1;
 printf("SIZE OF AN INTEGER : %d\n",sizeof(a));
 printf("ADDRESS OF A : %d\n",&a);
 printf("VALUE OF P : %d\n",p);
 printf("VALUE OF Q : %d\n",q);
 printf("DEREFERENCING P : %d\n",*p);
 getch();
}