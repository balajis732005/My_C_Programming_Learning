/*                                             row(i) space(s2)
	 same as PATERN14.c but include space	 1	-     |	       *
						 2	-     |	     * *
	       rows rather than 1,2,last row     3	2     |	   *   *
						 4	4     |	 *     *
		    space s2=(i-2)*2		 5	-     |* * * * *

								     */

void main()
{
 int i,j,s1,s2,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s1=1;s1<=(row-i)*2;s1++)
  {
   printf(" ");
  }
  if(i==1||i==2||i==row)
  {
   for(j=1;j<=i;j++)
   {
    printf("* ");
   }
  }
  else
  {
   for(j=1;j<=2;j++)
   {
    printf("* ");
    for(s2=1;s2<=(i-2)*2;s2++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}