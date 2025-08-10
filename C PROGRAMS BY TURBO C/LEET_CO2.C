/* LEET CODE PROBLEM - 2 :
_____________________________________________________________________________
You are given two non-empty linked representing two non-negetive integers.The
digits are stored in reverse order,and each of their nodes contains a single
digit.Add the two numbers and return the sum as a linked list.
You may assume the two numbers do not contain any leading zero,except the
number 0 itself.
Example 1 , 2 , 3 :
___________________
INPUT : l1 = [2,4,3] , l2 = [5,6,4]
OUTPUT : [7,0,8]
EXPLANATION : 342 + 465 = 807
_____
INPUT : l1 = [0] , l2 = [0]
OUTPUT : [0]
_____
INPUT : l1 = [9,9,9,9,9,9,9] , l2 = [9,9,9,9]
OUTPUT : [8,9,9,9,0,0,0,1]
EXPLANATION : 9999999 + 9999 = 89990001
*/
void Leetcode2();
void main()
{
 int no,i;
 clrscr();
 printf("Enter how many times you want to call function Leetcode2 : ");
 scanf("%d",&no);
 for(i=1;i<=no;i++)
 {
  printf("%dth time of calling ::\n",i);
  Leetcode2();
  printf("________________________________________________________________\n");
 }
 getch();
}
void Leetcode2()
{
 int l1[100],l2[100],sum[100],num_l1,num_l2,i,j;
 printf("Enter the number of integers in array l1 : ");
 scanf("%d",&num_l1);
 printf("Enter the elements of array 1 : \n");
 for(i=0;i<num_l1;i++)
 {
  printf("L1[%d] : ",i);
  scanf("%d",&l1[i]);
 }
 printf("Enter the number of integers in array l2 : ");
 scanf("%d",&num_l2);
 printf("Enter the elements of array 2 : \n");
 for(i=0;i<num_l2;i++)
 {
  printf("L2[%d] : ",i);
  scanf("%d",&l2[i]);
 }
 for(i=0;i<=num_l1;i++)
 {
  for(j=0;j<=num_l2;j++)
  {
   sum[i]=l1[i]+l2[j];
  }
 }
 for(i=0;i<=num_l1;i++)
 {
  printf("%d\n",sum[i]);
 }
 getch();
}

