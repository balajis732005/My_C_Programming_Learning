/*
ASCII(American Standard Code For Information Interchange)

Total number of character in ASCII table is 256(0 to 255)

0 to 31(total=32) is called as ASCII Control charcaters.
32 to 127(total=96) is called as ASCII printable characters.
128 to 255(total=128) is called as ASCII Extended codes.

48 - 57 ==> 0 - 9
65 - 90 ==> A - Z
97 - 122==> a - z
32      ==> space
*/
void main()
{
 int i;
 char a='a',b='b';
 clrscr();
 for(i=0;i<=255;i++)
 {
  printf("%d : %c\t",i,i);
 }
 printf("%c : %c\t",a,a-32);
 printf("%c : %c\t",b,b-32);
 getch();
}