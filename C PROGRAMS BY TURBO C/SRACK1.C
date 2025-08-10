/*Two  numbers x and y are passed as input to the program.
The program must print the number of odd numbers that are
divisible by 7 from x to y(including of x and y)*/
//for loop
void main()
{
 int x,y,i,count=0;
 clrscr();
 printf("Enter any 2 numbers : ");
 scanf("%d %d",&x,&y);
 for(i=x;i<=y;i++)
 {
  if(i%2!=0&&i%7==0)
  {
   count++;
  }
 }
 printf("Number of odd numbers from %d to %d and that\'s how many numbers is divisible by 7 is : %d",x,y,count);
 getch();
}