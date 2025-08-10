/* LEAD CODE PROBLEM - 1 ::
_____________________________________________________________________________
Given an array of integers nums and an integer target , return indices of the
two numbers such that they add up to target.
You may assume that each input would have exactly one solution , and you may
not use the same element twice.
You can return the answer in any order.

EXAMPLE 1 , 2 , 3 :
___________________
INPUT : nums = [2,7,11,15] , target = 9
OUTPUT : [0,1]
____
INPUT : nums = [3,2,4] , target = 6
OUTPUT : [1,2]
____
INPUT : nums = [3,3] , target = 6
OUTPUT : [0,1]
*/
void Leetcode1();
void main()
{
 int no,i;
 clrscr();
 printf("Enter how many times you want to call the function : ");
 scanf("%d",&no);
 for(i=1;i<=no;i++)
 {
  printf("\n%dth time of calling :: \n",i);
  Leetcode1();
  printf("______________________________________________________________\n");
 }
 getch();
}
void Leetcode1()
{
 int nums[100],target,no_of_nums,i,j,ans_1,ans_2,s_ans,b_ans;
 printf("Enter how elements in your array : ");
 scanf("%d",&no_of_nums);
 printf("Enter your array elements : \n");
 for(i=0;i<=no_of_nums-1;i++)
 {
  printf("NUMS[%d] : ",i);
  scanf("%d",&nums[i]);
 }
 printf("Enter your target : ");
 scanf("%d",&target);
 for(i=0;i<=no_of_nums-2;i++)
 {
  for(j=0;j<=no_of_nums-1;j++)
  {
   if(nums[i] + nums[j] == target)
   {
    ans_1=i;
    ans_2=j;
   }
  }
 }
 if(ans_1<ans_2)
 {
  s_ans=ans_1;
  b_ans=ans_2;
 }
 else
 {
  s_ans=ans_2;
  b_ans=ans_1;
 }
 printf("OUTPUT : [%d,%d]\n",s_ans,b_ans);
}
