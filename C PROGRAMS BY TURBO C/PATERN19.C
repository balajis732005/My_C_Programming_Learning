/*                                                   space(s)
      same as PATTERN4.c but we include	space		-    |	* * * * *
							4    |	*     *
      s=(row-i-1)*2					2    |	*   *
							-    |	* *
							-    |	*
*/
void main()
{
 int i,j,s,row;
 clrscr();
 printf("Enter how many rows : ");
 scanf("%d",&row);
 for(i=1;i<=row;i++)
 {
  if(i==1||i==row||i==row-1)
  {
   for(j=1;j<=(row-i)+1;j++)
   {
    printf("* ");
   }
  }
  else
  {
   for(j=1;j<=2;j++)
   {
    printf("* ");
    for(s=1;s<=(row-i-1)*2;s++)
    {
     printf(" ");
    }
   }
  }
  printf("\n");
 }
 getch();
}