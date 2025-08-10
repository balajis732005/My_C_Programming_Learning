//ASSIGNMENT OPERATOR - =,+=,-=,*=,/=,%=,<<=,>>=,&=,|=,^=
void main()
{
  int a=10,b=5;
  clrscr();
  printf("ASSIFGN A : %d\n",a);
  a+=b; //a=a+b = a=15
  printf("INCREMENT THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a-=b; //a=a-b = a=5
  printf("DECREMENT THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a*=b; //a=a*b = a=50
  printf("MULTIPLIES THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a/=b; //a=a/b = a=2
  printf("DIVIDES THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a%=b; //a=a%b = a=0
  printf("MODULAS THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a<<=2; //a=a<<2 = a=40
  printf("BIT LEFT SHIFT THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a>>=2; //a=a>>2 = a=2
  printf("BIT RIGHT SHIFT THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a&=b; //a=a&b = a=0
  printf("BIT AND THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a|=b; //a=a|b = a=15
  printf("BIT OR THAN ASSIGN : %d\n",a);
  a=10,b=5;
  a^=b; //a=a^b = a=15
  printf("BIT XOR THAN ASSIGN : %d\n",a);
  getch();
}