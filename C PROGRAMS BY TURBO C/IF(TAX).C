//if statement with example : Tax amount calculation
void main()
{
  int salary,tax;
  clrscr();
  printf("Enter your salary : ");
  scanf("%d",&salary);
  printf("SALARY : %d\n",salary);
  if(salary>=10000)
  {
   printf("You need to pay tax\n");
   tax=salary*5.0/100.0;
   printf("TAX AMMOUNT : %d\n",tax);
  }
  printf("Next Statement");
  getch();
}
