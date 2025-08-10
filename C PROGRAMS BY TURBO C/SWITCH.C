//Choose the best answer
//switch case statement
void main()
{
 int ch;
 clrscr();
 printf("Enter your choice : ");
 scanf("%d",&ch);
 switch(ch)
 {
  case 1:
   printf("ONE");
   break;
  case 2:
   printf("TWO");
   break;
  case 3:
   printf("THREE");
   break;
  default:
   printf("OTHER THAN CHOICE");
 }
 getch();
}