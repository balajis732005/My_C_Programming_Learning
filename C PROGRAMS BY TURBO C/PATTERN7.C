//Pattern Printing program
//Nested for loop
void main()
{
 int i,j,row,count=1;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 printf("\n");
 for(i=1;i<=row;i++)
 {
  for(j=1;j<=i;j++)
  {
   printf("%d\t",count);
   count++;
  }
  printf("\n");
 }
 getch();
}