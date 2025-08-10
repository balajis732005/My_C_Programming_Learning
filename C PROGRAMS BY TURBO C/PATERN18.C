/*                                      row(i)  space(s2)
	  row=5				   1	   -	 |* * * * *
    same as PATERN17.c but include space   2	   4	 |  *     *
					   3	   2	 |    *   *
	 s2=((row-1)-i)*2		   4        -	 |      * *
					   5	   -	 |	  *
									  */

void main()
{
 int i,j,s1,s2,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s1=1;s1<=(i-1)*2;s1++)
  {
   printf(" ");
  }
  if(i==1||i==row||i==row-1)
  {
   for(j=1;j<=(row+1)-i;j++)
   {
    printf("* ");
   }
  }
  else
  {
   for(j=1;j<=2;j++)
   {
    printf("* ");
    for(s2=1;s2<=((row-1)-i)*2;s2++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}