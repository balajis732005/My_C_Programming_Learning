/*                                             space(s1)
	same as PATERN11.c but we use 2 spaces 	 0    |* * * * *
						 2    |	 *       *
	space s1=((row+i)-6)*2			 4    |	   *       *
						 6    |	     *       *
						 8    |	       * * * * *

									*/
void main()
{
 int i,j,s1,s2,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s1=1;s1<=((row+i)-6)*2;s1++)
  {
   printf(" ");
  }
  if(i==1||i==row)
  {
   for(j=1;j<=5;j++)
   {
    printf("* ");
   }
  }
  else
  {
   for(j=1;j<=2;j++)
   {
    printf("* ");
    for(s2=1;s2<=6;s2++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}


