//FREE() FUNCTION
//It is used to clear the unused pointer variable
int *getting_input()
{
 int n,i,*p;
 printf("Enter your limit again : ");
 scanf("%d",&n);
 p=malloc(n*sizeof(int));
 printf("Enter the values : ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&*(p+i));
 }
 return p;
}
void main()
{
 int *p,i,n,sum=0;
 clrscr();
 printf("Enter the limit : ");
 scanf("%d",&n);
 p=getting_input();
 for(i=0;i<n;i++)
 {
  sum+=*(p+i);
 }
 printf("\nTOTAL : %d",sum);
 free(p);
 getch();
}
