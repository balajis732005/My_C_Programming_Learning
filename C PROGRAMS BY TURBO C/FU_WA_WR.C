//WITH ARGUMENT WITH RETURN TYPE FUNCTION
int sum(int,int);//Function declaration
void main()
{
 int a,b;
 clrscr();
 printf("Enter two numbers : ");
 scanf("%d %d",&a,&b);  //Actual arguments
 printf("TOTAL : %d",sum(a,b)); //Function calling
 getch();
}
int sum(int x,int y)//Function definition
{
 return x+y;   //Formal arguments
}