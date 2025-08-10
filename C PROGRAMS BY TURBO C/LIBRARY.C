/*
A library charges a fine for every book retured late.For first 5 days fine
is 50 paise,For 6-10 days fine is one rupee and above 10 days fine is
5 rupees.If you return the book after 30 days your membership will be
cancelled.Write a program to accept the number of days the member is late
to return the book and display the fine or the appropriate message ?
*/
void main()
{
 int late_days;
 clrscr();
 printf("Enter how many days you are late to return the book : ");
 scanf("%d",&late_days);
 if(late_days<=5)
 {
  printf("FINE : 50 paise\n");
 }
 else if(late_days>=6&&late_days<=10)
 {
  printf("FINE : 1 rupee\n");
 }
 else if(late_days>=11&&late_days<=29)
 {
  printf("FINE : 5 rupee\n");
 }
 else
 {
  printf("YOU MEMBERSHIP IS CANCELLED!\n");
 }
 getch();
}