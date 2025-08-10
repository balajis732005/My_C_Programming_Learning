void main()
{
 char pass[20],now[20];
 int i;
 clrscr();
 printf("\nPassword : ");
 scanf("%s",&pass);
 i=0;
 printf("\nPASSWORD : ");
 do
 {
  pass[i]=getch();
  if(pass[i]!='\r')
  {
   printf("*");
  }
  i++;
 }while(pass[i-1]!='\r');
 printf("\n%s",pass);
 getch();
}

