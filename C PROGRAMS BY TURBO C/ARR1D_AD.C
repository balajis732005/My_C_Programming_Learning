//Addition of two arrays
void main()
{
 int AR1[100],AR2[100],num_AR12,i,sum_AR_12[100];
 clrscr();
 printf("Enter the number integers in array 1 and 2 : ");
 scanf("%d",&num_AR12);
 printf("Enter the elements of array 1 : ");
 for(i=0;i<num_AR12;i++)
 {
  scanf("%d",&AR1[i]);
 }
 printf("Enter the elements of array 2 : ");
 for(i=0;i<num_AR12;i++)
 {
  scanf("%d",&AR2[i]);
 }
 printf("Elements of array 1 : \n");
 for(i=0;i<num_AR12;i++)
 {
  printf("%d\n",AR1[i]);
 }
 printf("Elements of array 2 : \n");
 for(i=0;i<num_AR12;i++)
 {
  printf("%d\n",AR2[i]);
 }
 for(i=0;i<num_AR12;i++)
 {
  sum_AR_12[i]=AR1[i]+AR2[i];
 }
 printf("Elements of addition of array 1 and 2 : \n");
 for(i=0;i<num_AR12;i++)
 {
  printf("%d\n",sum_AR_12[i]);
 }
 getch();
}

