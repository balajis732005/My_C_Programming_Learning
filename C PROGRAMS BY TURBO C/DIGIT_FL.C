/*If four digit number is input through the keyboard,Write a program to
  obtain the sum of the first and last digit of this number ?

  example : 1234 ==>1+4=5 */

void main()
{
 long long int num,digit,i,first_digit,last_digit;
 clrscr();
 printf("Enter a number : ");
 scanf("%lld",&num);
 printf("Enter how many digits your number contain : ");
 scanf("%lld",&digit);
 last_digit=num%10;
 for(i=1;i<=digit-1;i++)
 {
  num/=10;
  first_digit=num;
 }
 printf("FIRST DIGIT OF YOUR NUMBER : %lld\n",first_digit);
 printf("LAST DIGIT OF YOUR NUMBER : %lld\n",last_digit);
 printf("SUM OF FIRST and LAST DIGIT OF YOUR NUMBER IS : %lld\n",first_digit+last_digit);
 getch();
}

