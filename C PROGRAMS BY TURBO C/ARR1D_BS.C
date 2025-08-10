/*To find the biggest and smallest number in one dimention array
  contain 5 integers ?
*/
void main()
{
 int AR[5],big_num=0,small_num=0,i,num_AR;
 clrscr();
 printf("Enter the number of integers in the array : ");
 scanf("%d",&num_AR);
 printf("Enter the elements of array : ");
 for(i=0;i<num_AR;i++)
 {
  scanf("%d",&AR[i]);
 }
 printf("Elements of array : \n");
 for(i=0;i<num_AR;i++)
 {
  printf("%d\n",AR[i]);
 }
 small_num=AR[0];
 for(i=0;i<num_AR;i++)
 {
  if(big_num<AR[i])
  {
   big_num=AR[i];
  }
  if(small_num>AR[i])
  {
   small_num=AR[i];
  }
 }
 printf("BIGGEST NUMBER IN THE ARRAY : %d\n",big_num);
 printf("SMALLEST NUMBER IN THE ARRAY : %d\n",small_num);
 getch();
}


