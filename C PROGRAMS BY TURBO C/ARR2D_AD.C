//ADDITION TWO MATRICS
void main()
{
 int AR1[50][50],AR2[50][50],num_AR12_row,num_AR12_column,i,j,sum_AR_12[50][50];
 clrscr();
 printf("Enter how rows and columns in array 1 and 2 : ");
 scanf("%d %d",&num_AR12_row,&num_AR12_column);
 printf("Enter the elements of array 1 : \n");
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   printf("  AR1[%d][%d] : ",i,j);
   scanf("%d",&AR1[i][j]);
  }
 }
 printf("Enter the elements of array 2 : \n");
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   printf("  AR2[%d][%d] : ",i,j);
   scanf("%d",&AR2[i][j]);
  }
 }
 printf("Elements of array 1 or matrics 1(%d,%d) : \n",num_AR12_row,num_AR12_column);
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   printf("\t%d",AR1[i][j]);
  }
  printf("\n");
 }
 printf("\nElements of array 2 or matrics 2(%d,%d) : \n",num_AR12_row,num_AR12_column);
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   printf("\t%d",AR2[i][j]);
  }
  printf("\n");
 }
 printf("\nAdditiion of array 1 and 2 or matrics 1 and 2 : \n");
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   sum_AR_12[i][j]=AR1[i][j]+AR2[i][j];
  }
 }
 for(i=0;i<num_AR12_row;i++)
 {
  for(j=0;j<num_AR12_column;j++)
  {
   printf("\t%d",sum_AR_12[i][j]);
  }
  printf("\n");
 }
 getch();
}