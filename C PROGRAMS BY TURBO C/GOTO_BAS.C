//Goto statement basic
void main()
{
 int i;
 clrscr();
 i=1;
 balaji:
 printf("%d\n",i);
 i++;
 if(i<=5)
 {
  goto balaji;
 }
 getch();
}
