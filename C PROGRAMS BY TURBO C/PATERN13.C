/*                                              space(s)
						   -    | *
	same as PATTERN3.c but include space	   -    | * *
	 rows other than 1,2,last row :            2    | *   *
		     s=(i-2)*2			   4    | *     *
						   -    | * * * * *
								      */

void main()
{
 int i,j,s,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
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
    for(s=1;s<=(i-2)*2;s++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}