//WITHOUT ARGUMENT WITH RETURN TYPE FUNCTION
int sum();//Function declaration
void main()
{
 clrscr();
 printf("TOTAL : %d",sum()); //Function calling
 getch();
}
int sum()//Function definition
{
 int a,b;
 printf("Enter two numbers : ");
 scanf("%d %d",&a,&b);
 return a+b;
}