/*TO FIND THE FACTORIAL OF GIVEN NUMBER
Example : 5!=1x2x3x4x5=120*/
void main()
{
 long long int num,i,j=1;
 clrscr();
 printf("Enter a number : ");
 scanf("%lld",&num);
 if(num<0)
 {
  printf("FACTORIAL IS NOT APPLICABLE FOR NEGATIVE NUMBER : %lld",num);
 }
 else
 {
  for(i=1;i<=num;i++)
  {
   j=j*i;
  }
 printf("FACTORIAL OF %lld is : %lld",num,j);
 }
 getch();
}