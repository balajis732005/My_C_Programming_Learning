//WITHOUT ARGUMENT WITHOUT RETURN TYPE FUNCTION
void sum();//Function declaration
void main()
{
 clrscr();
 sum(); //Function calling
 getch();
}
void sum()//Function definition
{
 int a,b;
 printf("Enter two numbers : ");
 scanf("%d %d",&a,&b);
 printf("TOTAL : %d",a+b);
}