//CALLOC() FUNCTION
//RETURN TYPE OF THIS FUNCTION - void
//SYNTAX -- calloc(no.of.values,size)
void main()
{
 int n,i,*p;
 clrscr();
 printf("Enter the limit : ");
 scanf("%d",&n);
 p=calloc(n,sizeof(int));//n,2
 printf("GARBAGE VALUES : \n");
 for(i=0;i<n;i++)
 {
  printf("%d\t",*(p+i));
 }
 printf("\nEnter the values : ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&*(p+i));
 }
 printf("AFTER THE INPUT GIVEN : \n");
 printf("ADDRESS\tVALUE\n");
 for(i=0;i<n;i++)
 {
  printf("%d |\t%d\n",p+i,*(p+i));
 }
 getch();
}