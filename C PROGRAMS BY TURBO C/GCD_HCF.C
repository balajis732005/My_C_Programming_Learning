/*
GCD(Greatest common divisor) or HCF(Highest common factor)
example :
8 - 1,2,4,8
16- 1,2,4,8,16
GCD of 8,16 is 8///
*/
void main()
{
 int num1,num2,num3,gcd,small_num,i,no_of_num;
 clrscr();
 printf("How many numbers your are going to give : ");
 scanf("%d",&no_of_num);
 if(no_of_num==2)
 {
  printf("Enter two numbers : ");
  scanf("%d %d",&num1,&num2);
  if(num1<num2)
  {
   small_num=num1;
  }
  else
  {
   small_num=num2;
  }
  for(i=1;i<=small_num;i++)
  {
   if(num1%i==0 && num2%i==0)
   {
    gcd=i;
   }
  }
  printf("GCD or HCF of number %d and %d is : %d",num1,num2,gcd);
 }
 else
 {
  printf("Enter three number : ");
  scanf("%d %d %d",&num1,&num2,&num3);
  if(num1<num2 && num1<num3)
  {
   small_num=num1;
  }
  else if(num2<num3)
  {
   small_num=num2;
  }
  else
  {
   small_num=num3;
  }
  for(i=1;i<=small_num;i++)
  {
   if(num1%i==0 && num2%i==0 && num3%i==0)
   {
    gcd=i;
   }
  }
  printf("GCD or HCF of numbers %d , %d and %d is : %d",num1,num2,num3,gcd);
 }
 getch();
}

