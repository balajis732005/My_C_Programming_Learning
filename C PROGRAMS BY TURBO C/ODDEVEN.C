//To Find the given number is even or odd
//if else statement
void main()
{
  long long int num;
  clrscr();
  printf("Enter a number : ");
  scanf("%lld",&num);
  if(num%2==0)
  {
   printf("%lld is EVEN",num);
  }
  else
  {
   printf("%lld is ODD",num);
  }
  getch();
}