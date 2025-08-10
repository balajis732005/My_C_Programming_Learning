//FIBONACI SERIES            //Always start with 0 and 1
//for loop                   //0 1 1 2 3 5 8 13..........
void main()                  //0+1=1,1+1=2,1+2=3,2+3=5,3+5=8,5+8=13......
{
 int digit,a=0,b=1,c,i;
 clrscr();
 printf("Enter how many digits the fibonaci series contain : ");
 scanf("%d",&digit);
 printf("\nFIBONACI SERIES : \n");
 printf("%d , ",a);
 printf("%d , ",b);
 for(i=1;i<=digit-2;i++)
 {
  c=a+b;
  printf("%d , ",c);
  a=b;
  b=c;
 }
 getch();
}