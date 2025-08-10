//To check whether the given number is prime or not
//for loop
void main()                   //prime number have only two factors(1,number)
{                             //example : factors of 7=1,7
 int num,i,fact=0;                     // so 7 is prime number
 clrscr();
 printf("Enter a number : ");
 scanf("%d",&num);
 for(i=1;i<=num;i++)
 {
  if(num%i==0)
  {
   fact++;
  }
 }
 if(fact==2)
 {
  printf("%d is a prime number",num);
 }
 else
 {
  printf("%d is not a prime number",num);
 }
 getch();
}
