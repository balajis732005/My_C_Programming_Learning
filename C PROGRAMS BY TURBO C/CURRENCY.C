/*
A cashier has currency notes of denominations 10,50 and 100.If the amount
to be withdrawn is input through the keyboard in hundreds.Find the total
number of currency notes of each denomination the cashier will have to
give to the withdrawer ?
total = 1275
100 * 12 = 1200
50  * 1  =   50
10  * 2  =   20
5   * 1  =    5
	  _____
	  1275
*/
void main()
{
 int total_ammount,notes_100,notes_50,notes_10,remain_ammount;
 clrscr();
 printf("Enter the total ammount : ");
 scanf("%d",&total_ammount); //1275
 notes_100=total_ammount/100; //12
 notes_50=(total_ammount%100)/50; // 75/50==1
 notes_10=((total_ammount%100)%50)/10; // 75%50=25/10==2
 remain_ammount=((total_ammount%100)%50)%10;  //75%50=25%10==5
 printf("\nSTATISTICS : \n");
 printf("\nNumber of Rs.100 notes : %d ==> %d",notes_100,notes_100*100);
 printf("\nNumber of Rs.50  notes : %d  ==>   %d",notes_50,notes_50*50);
 printf("\nNumber of Rs.10  notes : %d  ==>   %d",notes_10,notes_10*10);
 printf("\nRemmaining Amount      : %d  ==>    %d",remain_ammount,remain_ammount);
 printf("\n\t\t\t\t_____");
 printf("\n\t\t\t\t%d",total_ammount);
 getch();
}