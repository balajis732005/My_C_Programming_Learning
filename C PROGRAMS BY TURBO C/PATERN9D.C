/*                     stars(j,b)  space(s,c)  row(i,a)
			  1	     4*2	  1i  |        *
 //for i,a row=10	  3	     3*2	  2i  |	     * * *
   s=(row/2-i)*2	  5	     2*2	  3i  |	   * * * * *
   j=(i*2)-1              7	     1*2	  4i  |	 * * * * * * *
			  9	     0*2	  5i  |* * * * * * * * *
   c=(row/2-a)*2	  7b	     (1*2)	  4a  |	 * * * * * * *
   b=(a*2)-1		  5b	     (2*2)	  3a  |	   * * * * *
			  3b	     (3*2)	  2a  |	     * * *
			  1b	     (4*2)	  1a  |	       *           */
//Write a program to print diamond ?
//Nested for loop
void main()
{
 int i,j,s,a,b,c,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 printf("\nDIAMOND : \n");
 for(i=1;i<=row/2;i++)
 {
  for(s=1;s<=(row/2-i)*2;s++)
  {
   printf(" ");
  }
  for(j=1;j<=(i*2)-1;j++)
  {
   printf("* ");
  }
  printf("\n");
 }
 for(a=(row/2)-1;a>=1;a--)
 {
  for(c=1;c<=(row/2-a)*2;c++)
  {
   printf(" ");
  }
  for(b=1;b<=(a*2)-1;b++)
  {
   printf("* ");
  }
  printf("\n");
 }
 getch();
}