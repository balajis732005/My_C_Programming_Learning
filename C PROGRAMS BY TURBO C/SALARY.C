/*1.Ramesh's basic salary is input through the keyboard.His dearness
    allowance is 40 % of basic salary,and house rent allowance is 20%
    of basic salary.Write a program to calculate his gross salary ? */
    // 40 % = 40/100 and 20% = 20/100
void main()
{
 float basic_salary,dearness_allowance,rent_allowance,gross_salary;
 clrscr();
 printf("Enter your basic salary : ");
 scanf("%f",&basic_salary);
 printf("BASIC SALARY : %.0f\n",basic_salary);
 dearness_allowance=(basic_salary*40.0)/100.0;
 rent_allowance=(basic_salary*20.0)/100.0;
 gross_salary=(float)dearness_allowance+(float)rent_allowance+(float)basic_salary;
 printf("DEARNESS ALLOWANCE : %.0f\n",dearness_allowance);
 printf("RENT ALLLOWANCE : %.0f\n",rent_allowance);
 printf("GROSS SALARY : %.0f\n",gross_salary);
 getch();
}
