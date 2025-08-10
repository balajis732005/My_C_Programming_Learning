//GENERIC POINTER or VOID POINTER
void main()
{
 int a[]={1,2,3,4,5,6,7,8};
 void *p;
 clrscr();
 p=a;
 //printf("DEREFERENCING *P : %d\n",*p);
 printf("VALUE OF P : %d\n",p);
 printf("DEREFERENCING *P : %d\n",*(int*)p);
 getch();
}