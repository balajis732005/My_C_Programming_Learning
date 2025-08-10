/*
Write a program for the following output :

   MENU CARD :
      1.COFFEE
      2.TEA
      3.COLD COFFEE
      4.MILK SHAKE

   Enter your choice : 2

   You have selected Tea
   Enter the quantity : 5
   Total amount : 50

Let our assumption :
coffee=rs.10,tea=rs.10,cold coffee=rs.15,milk shake=rs.20
*/
void main()
{
 int choice,quantity;
 char add_choice[50];
 clrscr();
 printf("\tMENU CARD:\n\t\t1.COFFEE - Rs.10/per\n\t\t2.TEA - Rs.10/per\n\t\t3.COLD COFFEE - Rs.15/per\n\t\t4.MILK SHAKE - Rs.20\n\t\t\t5.ADDITIONAL CHOICE\n");
 printf("\n\tEnter your choice : ");
 scanf("%d",&choice);
 switch(choice)
 {
  case 1:
   printf("You have selected Coffee\n");
   printf("Enter the quantity : ");
   scanf("%d",&quantity);
   printf("Total amount : %d",quantity*10);
   break;
  case 2:
   printf("You have selected Tea\n");
   printf("Enter the quantity : ");
   scanf("%d",&quantity);
   printf("Total amount : %d",quantity*10);
   break;
  case 3:
   printf("You have selected Cold Coffee\n");
   printf("Enter the quantity : ");
   scanf("%d",&quantity);
   printf("Total amount : %d",quantity*15);
   break;
  case 4:
   printf("You have selected Milk shake\n");
   printf("Enter the quantity : ");
   scanf("%d",&quantity);
   printf("Total amount : %d",quantity*20);
   break;
  default:
   printf("Your choice is not in our hotel list\n");
   printf("Enter your additional choice : ");
   scanf("%s",&add_choice);
   printf("THANK YOU ! We have include your choice when you come again");
 }
 getch();
}
