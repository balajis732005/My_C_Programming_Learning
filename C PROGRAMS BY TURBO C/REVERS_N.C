//To print the reverse order of given number
//for loop
void main()
{
 long long int digit,num,i;
 clrscr();
 printf("How many digits of number you are going to give? : ");
 scanf("%lld",&digit);
 printf("Enter your number : ");
 scanf("%lld",&num);
 printf("\nREVERSE OF YOUR NUMBER : ");
 for(i=1;i<=digit;i++)
 {
  printf("%lld",num%10);      //To print last digit number use "%"
  num/=10;                           //Example : 1234%10=4
 }                          //To cut the last digit of number use "/"
 getch();                            //Example : 1234/10=123
}                                    //It is only applicable for "integer"