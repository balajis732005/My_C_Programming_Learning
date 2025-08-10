/*
If the total selling price of 15 items and the total profit earned on them
is input through the keyboard,Write a program to find the cost price of one
item ?
profit(p)=selling price(s.p) - cost price(c.p)
loss(l)=cost price(c.p) - selling price(s.p)
cp=sp-p
cp=sp+l
price of 1 item=cp/15
*/
void main()
{
 float sel_price,profit,loss,cost_price;
 clrscr();
 printf("Enter the selling price of 15 items : ");
 scanf("%f",&sel_price);
 printf("Enter the profit you gain if not please mention as zero(0) : ");
 scanf("%f",&profit);
 printf("Enter the loss of your item if not please mention as zero(0) : ");
 scanf("%f",&loss);
 if(loss==0)
 {
  cost_price=sel_price-profit;
  printf("COST PRICE OF 15 ITEMS : %.0f\n",cost_price);
  printf("PRICE OF 1 ITEM : %.0f\n",cost_price/15);
 }
 else
 {
  cost_price=sel_price+loss;
  printf("COST PRICE OF 15 ITEMS : %.0f\n",cost_price);
  printf("PRICE OF 1 ITEM : %.0f\n",cost_price/15);
 }
 getch();
}
