//To do the bank operations using switch case example:account balance,credit,debit
//switch case statement
void main()
{
 int choice,upi_pin=1353,old_upi_pin,i;
 long long int acc_bal=50000,cash_add,cash_take;
 double phone_number;
 clrscr();
 printf("1.ACCOUNT BALANCE\n2.CREDIT\n3.DEBIT\n4.CHANGE UPI ID\n5.CHANGE PHONE NUMBER\nANY OTHER CHOICE : EXIT\n");
 printf("\nEnter your choice : ");
 scanf("%d",&choice);
 switch(choice)
 {
  case 1:
   printf("ACCOUNT BALANCE : %lld",acc_bal);
   break;
  case 2:
   printf("ENTER A AMMOUNT OF CASH YOU WANT TO ADD : ");
   scanf("%lld",&cash_add);
   printf("AFTER ADD CASH\nTHE ACCOUNT BALANCE IS : %lld",acc_bal+=cash_add);
   break;
  case 3:
   printf("ENTER A AMMMOUNT YOU GOING TO TAKE : ");
   scanf("%lld",&cash_take);
   printf("AFTER TAKEN CASH\nTHE ACCOUNT BALANCE IS : %lld",acc_bal-=cash_take);
   break;
  case 4:
   printf("ENTER YOUR OLD UPI PIN : ");
   scanf("%d",&old_upi_pin);
   if(old_upi_pin==upi_pin)
   {
    printf("ENTER NEW UPI PIN : ");
    scanf("%d",&upi_pin);
    printf("NEW UPI PIN : %d",upi_pin);
   }
   else
    printf("ERROR : \n\"THE ENTERED UPI PIN IS NOT CORRECT\"");
   break;
  case 5:
   printf("ENTER YOUR NEW PHONE NUMBER : ");
   scanf("%lf",&phone_number);
   printf("NEW PHONE NUMBER : %lf",phone_number);
   break;
  default:
   printf("THANK YOU");
 }
 getch();
}

