int *value()
{
 int a=10;
 return &a;
}
void main()
{
 int *p;
 clrscr();
 p=value();
 printf("VALUE OF P : %d\n",p);
 printf("DEREFERENCING p : %d\n",*p);
 getch();
}