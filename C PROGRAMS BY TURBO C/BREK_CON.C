//Break and Continue statements
void main()
{
 int i;
 char statement;
 clrscr();
 printf("What statement you want to see (break[b]/continue[c]) : ");
 scanf("%c",&statement);
 if(statement=='b')
 {
  for(i=1;i<=10;i++)
  {
   if(i==5)
   {
    break;
   }
   printf("%d\n",i);
  }
  printf("Comes outside of loop when i=%d",i);
 }
 else
 {
  for(i=1;i<=10;i++)
  {
   if(i==5)
   {
    continue;
   }
   printf("%d\n",i);
  }
 }
 getch();
}