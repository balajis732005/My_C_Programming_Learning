/*
Three digit number is input through the keyboard.Write a program to check
whether the given number is Armstrong number or not ?

definition:
153 ==> 1*1*1=  1           |   9474 ==> 9*9*9*9=6561
	5*5*5=125           |            4*4*4*4= 256
	3*3*3= 27 (+)       |            7*7*7*7=2401
	      ___           |            4*4*4*4= 256
	      153           |                    ____
given number = 153///       |                    9474=given number
*/
#include<math.h>  //header file for pow() function
void main()
{
 int num,i,temp_num,j,digit,sum;
 clrscr();
 printf("Enter a number : ");
 scanf("%d",&num);
 printf("Enter how many digits of your number : ");
 scanf("%d",&digit);
 temp_num=num;
 sum=0;
 for(i=1;i<=digit;i++)
 {
  j=num%10;
  sum+=pow(j,digit);
  num/=10;
 }
 if(sum==temp_num)
 {
  printf("%d is an Armstrong number!\n",temp_num);
 }
 else
 {
  printf("%d is not an Armstrong number!\n",temp_num);
 }
 getch();
}
