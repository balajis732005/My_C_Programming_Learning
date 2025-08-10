/*                                                 space(s)
				   row=5	      8	      |	       *
      same as PATTERN3.c but we include space	      6	      |	     * *
						      4	      |	   * * *
	  space s=(row-i)*2			      2	      |	 * * * *
						      0	      |* * * * *

									  */

void main()
{
 int i,j,s,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s=1;s<=(row-i)*2;s++)
  {
   printf(" ");
  }
  for(j=1;j<=i;j++)
  {
   printf("* ");
  }
  printf("\n");
 }
 getch();
}