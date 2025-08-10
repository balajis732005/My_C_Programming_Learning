/*
School Result Management
1.Five marks input through the keyboard
2.Find total and average of the given marks
3.Find the result whether the given marks must be >=35
4.Grade as per the following condition;
	 90 - 100 = Grade A
	 80 - 89  = Grade B
	 70 - 79  = Grade C
	 <70      = Grade D
	 Fail     = No Grade
*/
void main()
{
 int m1,m2,m3,m4,m5,total;
 float average;
 clrscr();
 printf("Enter the five subjects marks : ");
 scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
 total=m1+m2+m3+m4+m5;
 average=total/5.0;
 printf("TOTAL : %d\n",total);
 printf("AVERAGE : %.2f\n",average);
 if(m1>=35&&m2>=35&&m3>=35&&m4>=35&&m5>=35)
 {
  printf("RESULT : PASS!\n");
  if(average>=90&&average<=100)
  {
   printf("GRADE A!");
  }
  else if(average>=80&&average<=89)
  {
   printf("GRADE B!");
  }
  else if(average>=70&&average<=79)
  {
   printf("GRADE C!");
  }
  else
  {
   printf("GRADE D!");
  }
 }
 else
 {
  printf("RESULT : FAIL^\n");
  printf("NO GRADE *");
 }
 getch();
}
