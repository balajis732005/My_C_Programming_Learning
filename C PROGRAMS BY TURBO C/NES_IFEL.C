//To find the 4 subject marks of a student is pass or not
//Nested if else statement
void main()
{
  int m1,m2,m3,m4;
  clrscr();
  printf("Enter 4 subject marks : ");
  scanf("%d %d %d %d",&m1,&m2,&m3,&m4);
  if(m1>=40)
  {
   if(m2>=40)
   {
    if(m3>=40)
    {
     if(m4>=40)
     {
      printf("The student pass in all subjects\n");
     }
     else
     {
      printf("The student fail in subject 4 and the mark is : %d\n",m4);
     }
    }
    else
    {
     printf("The student fail in subject 3 and the mark is : %d\n",m3);
    }
   }
   else
   {
    printf("The student fail in subject 2 and the mark is : %d\n",m2);
   }
  }
  else
  {
   printf("The student fail in subject 1 and the mark is : %d\n",m1);
  }
  getch();
}