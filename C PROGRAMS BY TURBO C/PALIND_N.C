//To check whether the given number is palindrom or not
//for loop
void main()
{
 long long int digit,num,temparary_num,i,remainder,rev_num=0;
 clrscr();
 printf("How many digits of number you are going to give? : ");
 scanf("%lld",&digit);
 printf("Enter your number : ");
 scanf("%lld",&num);
 temparary_num=num;
 for(i=1;i<=digit;i++)                    //PALINDROM:
 {                                          //given number=reverse of given
  remainder=num%10;                                           //number
  rev_num=rev_num*10+remainder;                     //Example : 121,12221
  num/=10;
 }
 printf("\nREVERSE OF YOUR NUMBER : %lld",rev_num);
 if(rev_num==temparary_num)
 {
  printf("\n%lld is a palindrom number",temparary_num);
 }
 else
 {
  printf("\n%lld is not a palindrom number",temparary_num);
 }
 getch();
}