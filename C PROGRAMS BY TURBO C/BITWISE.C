/*BITWISE OPERATOR - &(BIT AND) , |(BIT OR) , ^(BIT XOR),
  ~(BIT COMPLEMENT) , >>(BIT RIGHT SHIFT) , <<(BIT LEFT SHIFT)*/
void main()
{
  int a,b;
  clrscr();
  printf("Enter two numbers : ");
  scanf("%d %d",&a,&b);
  printf("BITWISE AND : %d\n",a&b);
  printf("BITWISE OR : %d\n",a|b);
  printf("BITWISE XOR : %d\n",a^b);
  printf("BITWISE 1's COMPLEMENT : %d\n",~a);
  printf("BITWISE RIGHT SHIFT : %d\n",a>>2);
  printf("BITWISE LEFT SHIFT : %d\n",a<<2);
  getch();
}