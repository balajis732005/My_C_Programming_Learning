//Pattern Printing program
//Nested for loop
void main()
{                                         //EXECUTION TABLE
 int i,j,row,s;                       //Enter how many rows : 5
 clrscr();
 printf("Enter how many rows : "); //star //space  //row(i)
 scanf("%d",&row);                 // 1       4*2     1   |_-_-_-_-*
 printf("\n");                     // 3       3*2     2   |_-_-_-* * *
 for(i=1;i<=row;i++)               // 5       2*2     3   |_-_-* * * * *
 {                                 // 7       1*2     4   |_-* * * * * * *
  for(s=1;s<=(row-i)*2;s++)        // 9       0*2     5   |* * * * * * * * *
  {
   printf(" ");                    //space=(row-i)*2
  }                                //j=(i*2)-1
  for(j=1;j<=(i*2)-1;j++)
  {
   printf("* ");
  }
  printf("\n");
 }
 getch();
}