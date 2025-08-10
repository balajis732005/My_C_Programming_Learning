//WITH ARGUMENT WITHOUT RETURN TYPE FUNCTION
void sum(int,int);//Function declaration
void main()
{
 int a,b;
 clrscr();
 printf("Enter two numbers : ");
 scanf("%d %d",&a,&b);   //Actual arguments
 sum(a,b); //Function calling
 getch();
}
void sum(int x,int y)//Function definition
{
 printf("TOTAL : %d",x+y); //Formal arguments
}