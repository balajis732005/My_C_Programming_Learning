/*
Arrange the 3-D array of schoolmarks hold the data for 4 schools,3 claases
and 2 semesters.The program print the Average mark of class 3 of 2nd school
for first semester ?
*/
void main()
{
 int schoolmarks[4][3][2],i,j,k;
 clrscr();
 printf("Enter the elements of array : \n");
 for(i=0;i<=3;i++)
 {
  for(j=0;j<=2;j++)
  {
   for(k=0;k<=1;k++)
   {
    printf("SCHOOLMARKS[%d][%d][%d] : ",i,j,k);
    scanf("%d",&schoolmarks[i][j][k]);
   }
  }
 }
 printf("ANSWER : %d\n",schoolmarks[1][2][0]);
 printf("Elements of array : \n");
 printf("{");
 for(i=0;i<=3;i++)
 {
  printf("{");
  for(j=0;j<=2;j++)
  {
   printf("{");
   for(k=0;k<=1;k++)
   {
    printf("%d,",schoolmarks[i][j][k]);
   }
   printf("}");
  }
  printf("}");
 }
 printf("}");
 getch();
}