//ONE DIMENTION ARRAY
void main()
{
 int AR1[100],num_AR1,i;
 clrscr();
 printf("Enter number of integers in ARRAY 1 : ");
 scanf("%d",&num_AR1);
 printf("Enter the elements of ARRAY 1 : \n");
 for(i=0;i<num_AR1;i++)
 {
  scanf("%d",&AR1[i]);
 }
 printf("Elements of ARRAY 1 : \n");
 for(i=0;i<num_AR1;i++)
 {
  printf("%d\n",AR1[i]);
 }
 getch();
}