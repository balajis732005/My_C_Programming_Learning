//TO CHECK THE GIVEN YEAR IS LEAP YEAR OR NOT
//Conditional or Ternary operator
void main()
{
  int year;
  clrscr();
  printf("Enter a year : ");
  scanf("%d",&year);
  printf("YEAR : %d\n",year);
  if(year%100==0)
   year%400==0?printf("%d is leap year",year):printf("%d is not leap year",year);
  else
   year%4==0?printf("%d is leap year",year):printf("%d is not leap year",year);
  getch();
}