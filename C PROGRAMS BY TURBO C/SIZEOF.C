//Sizeof() operator
void main()
{
  char a;
  unsigned char b;
  float c;
  double d;
  long double e;
  int f;
  unsigned int g;
  short int h;
  unsigned short int i;
  long int j;
  unsigned long int k;
  long long int l;
  unsigned long long int m;
  char string[1];
  clrscr();
  printf("SIZE OF CHAR : %d bytes\n",sizeof(a));
  printf("SIZE OF UNSIGNED CHAR : %d bytes\n",sizeof(b));
  printf("SIZE OF FLOAT : %d bytes\n",sizeof(c));
  printf("SIZE OF DOUBLE : %d bytes\n",sizeof(d));
  printf("SIZE OF LONG DOUBLE : %d bytes\n",sizeof(e));
  printf("SIZE OF INT : %d bytes\n",sizeof(f));
  printf("SIZE OF UNSIGNED INT : %d bytes\n",sizeof(g));
  printf("SIZE OF SHORT INT : %d bytes\n",sizeof(h));
  printf("SIZE OF UNSIGNED SHORT INT : %d bytes\n",sizeof(i));
  printf("SIZE OF LONG INT : %d bytes\n",sizeof(j));
  printf("SIZE OF UNSIGNED LONG INT : %d bytes\n",sizeof(k));
  printf("SIZE OF LONG LONG INT : %d bytes\n",sizeof(l));
  printf("SIZE OF UNSIGNED LONG LONG INT : %d bytes\n",sizeof(m));
  printf("SIZE OF STRING(WHAT WE HAVE GIVEN) : %d bytes\n",sizeof(string));
  getch();
}