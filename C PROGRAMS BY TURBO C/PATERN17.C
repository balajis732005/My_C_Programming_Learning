/*                                           space(s)
						0      |* * * * *
	same as PATTERN4.c but include space	2      |  * * * *
						4      |    * * *
	     s=(i-1)*2			        6      |      * *
						8      |	*
									 */

void main()
{
 int i,j,s,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s=1;s<=(i-1)*2;s++)
  {
   printf(" ");
  }
  for(j=1;j<=(row+1)-i;j++)
  {
   printf("* ");
  }
  printf("\n");
 }
 getch();
}