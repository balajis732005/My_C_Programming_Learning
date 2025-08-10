//CALCULATOR in C programming
//switch case statement
void main()
{
 int n1,n2;
 char op;
 clrscr();
 printf("Enter number 1,number 2,Arithmetic operator : ");
 scanf("%d %d %c",&n1,&n2,&op);
 switch(op)
 {
  case '+':
   printf("ADDITION : %d",n1+n2);
   break;
  case '-':
   printf("SUBTRACTION : %d",n1-n2);
   break;
  case '*':
   printf("MULTIPLICATION : %d",n1*n2);
   break;
  case '/':
   printf("DIVISION : %d",n1/n2);
   break;
  case '%':
   printf("MODULAS : %d",n1%n2);
   break;
  default:
   printf("ERROR : \n\"The given operator is not in c programming\"");
 }
 getch();
}