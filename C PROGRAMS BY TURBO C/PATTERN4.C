//Pattern Printing Program
//Nested for loop
void main()                                   //EXECUTION TABLE
{
 int i,j,row;                             //Enter how many rows : 5
 clrscr();
 printf("Enter how many rows : ");        // stars  row(i)
 scanf("%d",&row);                        //   5    (6-)1    * * * * *
 for(i=1;i<=row;i++)                      //   4    (6-)2    * * * *
 {                                        //   3    (6-)3    * * *
  for(j=1;j<=(row+1)-i;j++)               //   2    (6-)4    * *
  {                                       //   1    (6-)5    *
   printf("* ");
  }                                             //row+1=5+1=6
  printf("\n");                                 //j=(row+1)-i
 }
 getch();
}