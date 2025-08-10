/*If a  five digit nuber is input through the keyboard ,write a program to
  calculate the sum of its digits?

  example : 12345
	    sum of 5 digits : 1+2+3+4+5=15 */

void main()
{
 long long int num,digit,sum,i,j;
 clrscr();
 sum=0;
 printf("Enter a number : ");
 scanf("%lld",&num);
 printf("Enter how digits your number contain : ");
 scanf("%lld",&digit);
 for(i=1;i<=digit;i++)
 {
  j=num%10;
  sum+=j;
  num/=10;
 }
 printf("SUM OF ALL DIGITS OF YOUR NUMBER : %lld",sum);
 getch();
}


