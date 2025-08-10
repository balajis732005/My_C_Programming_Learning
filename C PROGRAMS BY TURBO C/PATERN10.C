/*                      star(j)     space(s)    row(i)
			   5	      0		  1    |* * * * *
   row=5		   5	      2		  2    |  * * * * *
			   5	      4		  3    |    * * * * *
			   5	      6		  4    |      * * * * *
			   5	      8		  5    |	* * * * *
 space s=((row+i)-6)*2
									  */
void main()
{
 int i,s,j,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  for(s=1;s<=((row+i)-6)*2;s++)
  {
   printf(" ");
  }
  for(j=1;j<=5;j++)
  {
   printf("* ");
  }
  printf("\n");
 }
 getch();
}