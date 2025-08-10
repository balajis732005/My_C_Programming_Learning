//To Find the given character is a vowel or not
//switch case statement
void main()
{
  char ch;
  clrscr();
  printf("Enter an alphabet : ");
  scanf("%c",&ch);
  switch(ch)
  {
   case 'a':
   case 'e':
   case 'i':
   case 'o':
   case 'u':
   case 'A':
   case 'E':
   case 'I':
   case 'O':
   case 'U':
     printf("%c is an vowel",ch);
     break;
   default:
     printf("%c is an consonant",ch);
  }
  getch();
}