//Biggest and Smallest element in two dimention array
void main()
{
 int AR[50][50],num_AR_row,num_AR_column,i,j,big_AR=0,small_AR=0;
 clrscr();
 printf("Enter how many rows and columns of array : ");
 scanf("%d %d",&num_AR_row,&num_AR_column);
 printf("Enter the elements of array : \n");
 for(i=0;i<num_AR_row;i++)
 {
  for(j=0;j<num_AR_column;j++)
  {
   printf("  AR[%d][%d] : ",i,j);
   scanf("%d",&AR[i][j]);
  }
 }
 printf("\nElements of array or MATRICS(%d,%d) : \n",num_AR_row,num_AR_column);
 for(i=0;i<num_AR_row;i++)
 {
  for(j=0;j<num_AR_column;j++)
  {
   printf("\t%d",AR[i][j]);
  }
  printf("\n");
 }
 small_AR=AR[0][0];
 for(i=0;i<num_AR_row;i++)
 {
  for(j=0;j<num_AR_column;j++)
  {
   if(big_AR<AR[i][j])
   {
    big_AR=AR[i][j];
   }
   if(small_AR>AR[i][j])
   {
    small_AR=AR[i][j];
   }
  }
 }
 printf("Biggest element in the array : %d\n",big_AR);
 printf("Smallest element in the array : %d\n",small_AR);
 getch();
}

