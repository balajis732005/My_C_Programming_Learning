//PATTERN PRINTING PROGRAM
//Nested for loop
void main()
{
 int i,j,row,column;
 clrscr();
 printf("Enter how many rows amd colums : ");
 scanf("%d %d",&row,&column);
 printf("\n");
 for(i=1;i<=row;i++)
 {
  for(j=1;j<=column;j++)
  {
   printf("\t%d - %d",i,j);
  }
  printf("\n");
 }
 getch();
}