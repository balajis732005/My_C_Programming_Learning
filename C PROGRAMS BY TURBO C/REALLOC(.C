//REALOC() FUNCTION
//RETURN TYPE OF THIS FUNCTION - void
//SYNTAX -- realloc(void*ptr,size)
void main()
{
 int n,i,*p,ext_n;
 clrscr();
 printf("Enter the primary limit : ");
 scanf("%d",&n);
 p=calloc(n,sizeof(int));//n,2
 printf("GARBAGE VALUES : \n");
 for(i=0;i<n;i++)
 {
  printf("%d\t",*(p+i));
 }
 printf("\nEnter the primary values : ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&*(p+i));
 }
 printf("Enter the secondary limit : ");
 scanf("%d",&ext_n);
 if(ext_n>n)
 {
  p=realloc(p,ext_n*sizeof(int));
  printf("Enter the secondary values : ");
  for(i=n;i<ext_n;i++)
  {
   scanf("%d",&*(p+i));
  }
  printf("\nAFTER THE INPUT GIVEN : \n");
  printf("ADDRESS\tVALUE\n");
  for(i=0;i<ext_n;i++)
  {
   printf("%d |\t%d\n",p+i,*(p+i));
  }
 }
 else
 {
  printf("\nAFTER THE INPUT GIVEN : \n");
  printf("ADDRESS\tVALUE\n");
  for(i=0;i<n;i++)
  {
   printf("%d |\t%d\n",p+i,*(p+i));
  }
 }
 getch();
}