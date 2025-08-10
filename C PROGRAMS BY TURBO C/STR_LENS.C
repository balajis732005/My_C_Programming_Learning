//CHECK IF TWO STRINGS ARE OF SAME LENGTH
#include<stdio.h>
void main()
{
 char s1[50],s2[50];
 int len1=0,len2=0;
 clrscr();
 printf("Enter the string 1 : ");
 fgets(s1,50,stdin);
 printf("Enter the string 2 : ");
 fgets(s2,50,stdin);
 while(s1[len1]!='\n' && s1[len1]!='\r')
 {
  len1++;
 }
 while(s2[len2]!='\n' && s2[len2]!='\r')
 {
  len2++;
 }
 printf("LENGTH OF STRING 1 : %d\n",len1);
 printf("LENGTH OF STRING 2 : %d\n",len2);
 if(len1 == len2)
 {
  printf("THE GIVEN TWO STRINGS ARE SAME LENGTH!");
 }
 else
 {
  printf("NOT SAME LENGTH*");
 }
 getch();
}

