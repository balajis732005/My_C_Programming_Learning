/*TO FIND THE SMALLER NUMBER IN 3 NUMBERS
  NESTED IF ELSE*/
void main()
{
 int n1,n2,n3;
 clrscr();
 printf("Enter any three numbers : ");
 scanf("%d %d %d",&n1,&n2,&n3);
 if (n1<n2&&n1<n3)
 {
  printf("%d is Lesser",n1);
 }
  else if (n2<n1&&n2<n3)
  {
   printf("%d is Lesser",n2);
  }
 else
 {
  printf("%d is Lesser",n3);
 }
 getch();
}