/*                                space(s)  star(j)  row(i)
	row - 1,5(normal)	     -	      5	      1	    |  * * * * *
				     6	      2	      2	    |  *       *
	row - 2,3,4 :                6	      2	      3	    |  *       *
	    star j=2		     6	      2	      4	    |  *       *
	    space s=6		     -	      5	      5	    |  * * * * *
									*/
void main()
{
 int i,j,s,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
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
    for(s=1;s<=6;s++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}


