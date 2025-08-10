/*If the marks obtained by a student in five subjects are input through
  the keyboard,find out the aggregate marks and percentage marks obtained
  by the student.Assume that the maximum marks that can be obtained by a
  student in each subject is 100 ?*/
  //m1,m2,m3,m4,m5
  //aggregate_mark=m1+m2+m3+m4+m5
  //percentage=(aggregate_mark*500.0)/100.0
void main()
{
 char student_name[50];
 float m1,m2,m3,m4,m5,aggregate_mark,average_mark,percentage;
 clrscr();
 printf("Enter the student name : ");
 scanf("%[^\n]%*c",&student_name);
 printf("Enter your 5 subject marks : ");
 scanf("%f %f %f %f %f",&m1,&m2,&m3,&m4,&m5);
 printf("MARKS OF 5 SUBJECTS : %.0f %.0f %.0f %.0f %.0f\n",m1,m2,m3,m4,m5);
 aggregate_mark=m1+m2+m3+m4+m5;
 average_mark=aggregate_mark/5.0;
 percentage=(aggregate_mark/500.0)*100.0;
 printf("STUDENT NAME : %s\n",student_name);
 printf("\tTOTAL or AGGREGATE MARK : %.0f\n",aggregate_mark);
 printf("\tAVERAGE MARK : %.0f\n",average_mark);
 printf("\tPENCENTAGE : %.1f%\n",percentage);
 getch();
}