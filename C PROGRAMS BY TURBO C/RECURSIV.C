//RECURSIVE FUNCTION
int factorial(int num)
{
 if(num==1)
 {
  return 1;
 }
 else
 {
  return num*factorial(num-1);
 }
}
void main()
{
 int num;
 clrscr();
 printf("Enter a number : ");
 scanf("%d",&num);
 if(num<0)
 {
  printf("FACTORIAL IS NOT APPLICABLE FOR NEGATIVE VALUE %d",num);
 }
 else
 {
  printf("FACTORIAL OF NUMBER %d IS : %d",num,factorial(num));
 }
 getch();
}
