/*                          space(s1,s2) star(j)    row(i)
   middle row=(first+last)/2	-	   5          1	  | * * * * *
				2(s1)	   2(* * )    2	  | * *   * *
  no.of rows must be		2(s2)	   3	      3	  | *   *   *
       odd number.		2(s1)	   2(* * )    4	  | * *   * *
				-	   5	      5	  | * * * * *
									  */

void main()
{
 int i,j,s1,s2,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 printf("\n");
 for(i=1;i<=row;i++)
 {
  if(i==1||i==row)
  {
   for(j=1;j<=5;j++)
   {
    printf("* ");
   }
  }
  else if(i==(1+row)/2)
  {
   for(j=1;j<=3;j++)
   {
    printf("* ");
    for(s2=1;s2<=2;s2++)
    {
     printf(" ");
    }
   }
  }
  else
  {
   for(j=1;j<=2;j++)
   {
    printf("* * ");
    for(s1=1;s1<=2;s1++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}