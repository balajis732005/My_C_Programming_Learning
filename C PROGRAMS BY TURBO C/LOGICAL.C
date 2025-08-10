//LOGICAL OPERATOR - &&(AND) , ||(OR) , !(NOT)
void main()
{
  int a,b,c;
  clrscr();
  printf("Enter two numbers : ");
  scanf("%d %d",&a,&b);
  printf("AND OPERATOR : %d\n",a==b&&a>=b);
  printf("OR OPERATOR : %d\n",a==b||a>=b);
  c=a==b;
  printf("NOT OPERATIOR : %d\n",!c);
  getch();
}