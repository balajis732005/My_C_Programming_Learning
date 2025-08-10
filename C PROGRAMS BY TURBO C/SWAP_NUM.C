/*Two numbers are input through the keyboard into two locations A and B.
  Write a program to interchange the contents of A and B without using
  third variable ?

  Swaping two numbers without using third variable*** */

void main()
{
 int a,b;
 clrscr();
 printf("Enter two different values of a,b : ");
 scanf("%d %d",&a,&b);
 printf("BY DOING WITH ADDITION and SUBTRACTION : \n");
 printf("\tBEFORE SWAPING TWO NUMBERS : \n");
 printf("\t\tA : %d\n\t\tB : %d\n",a,b);  // 1 2
 printf("\tAFTER SWAPING TWO NUMBERS : \n");
 a=a+b; //3
 b=a-b; //1
 a=a-b; //2
 printf("\t\tA : %d\n\t\tB : %d\n",a,b);
 printf("BY DOING WITN MULTIPLICATION and DIVISION : \n");
 printf("\tBEFORE SWAPING TWO NUMBERS : \n");
 printf("\t\tA : %d\n\t\tB : %d\n",a,b); // 2 1
 printf("\tAFTER SWAPING TWO NUMBERS : \n");
 a=a*b; //2
 b=a/b; //2
 a=a/b; //1
 printf("\t\tA : %d\n\t\tB : %d\n",a,b);
 getch();
}

