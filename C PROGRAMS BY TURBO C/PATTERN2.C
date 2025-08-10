//Pattern Printing programs
//Nested for loop
void main()
{
 int i,j,row;                               //EXECUTION TABLE
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);                      // Enter how many rows : 5
 printf("\n");
 for(i=1;i<=row;i++)                  //   stars  row(i)
 {                                  //     5      1     * * * * *
  for(j=1;j<=5;j++)                 //     5      2     * * * * *
  {                                 //     5      3     * * * * *
   printf("* ");                    //     5      4     * * * * *
  }                                 //     5      5     * * * * *
  printf("\n");
 }
 getch();
}