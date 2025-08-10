//GLOBAL VARIABLE
int a=10;
void show();
void main()
{
 clrscr();
 {
  int a=5;
  printf("%d\n",a);
  a--;
  printf("%d\n",a);
 }
 a++;
 show();
 printf("%d\n",a);
 getch();
}
void show()
{
 printf("%d\n",a);
}