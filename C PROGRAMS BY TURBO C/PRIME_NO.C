/*TO FIND A GIVEN NUMBER IS PRIME NUMBER OR NOT,
  BY USING APTITUDE CLASS TRICK*/
void main()
{
  int num,a,b,c;
  clrscr();
  printf("Enter a number : ");
  scanf("%d",&num);
  a=num-1;
  b=num+1;
  c=2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97;
  if (num==c)
  {
   printf("%d is prime number",num);
  }
   else if (a%6==0||b%6==0)
   {
    if (num%c!=0)
     printf("%d is prime number",num);
    else
     printf("%d is not prime number",num);
   }
   else
   {
    printf("%d is not a prime number",num);
   }
  getch();
}

