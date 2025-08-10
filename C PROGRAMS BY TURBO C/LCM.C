/*
LCM(Least common multiple)
12 - 12,24,36,48,60,72,84,96
24 - 24,48,72,96
LCM of 12 and 24 is 24///
*/
void main()
{
 int num1,num2,num3,large_num,lcm,i,no_of_num;
 clrscr();
 printf("How many numbers you are going to give : ");
 scanf("%d",&no_of_num);
 if(no_of_num==2)
 {
  printf("Enter two numbers : ");
  scanf("%d %d",&num1,&num2);
  if(num1>num2)
  {
   large_num=num1;
  }
  else
  {
   large_num=num2;
  }
  for(i=large_num;i<=num1*num2;i++)
  {
   if(i%num1==0 && i%num2==0)
   {
    lcm=i;
    break;
   }
  }
  printf("LCM of numbers %d and %d is : %d",num1,num2,lcm);
 }
 else
 {
  printf("Enter three numbers : ");
  scanf("%d %d %d",&num1,&num2,&num3);
  if(num1>num2 && num1>num3)
  {
   large_num=num1;
  }
  else if(num2>num3)
  {
   large_num=num2;
  }
  else
  {
   large_num=num3;
  }
  for(i=large_num;i<=(num1*num2)*num3;i++)
  {
   if(i%num1==0 && i%num2==0 && i%num3==0)
   {
    lcm=i;
    break;
   }
  }
  printf("LCM of numbers %d , %d and %d is : %d",num1,num2,num3,lcm);
 }
 getch();
}