//CONST KEYWORD IN POINTERS
void main()
{
 char a[]={'a','b','c'};
 const char *p1; //dereferencing(*) is constant
 char const *p2; //dereferencing(*) is constant
 char * const p3; //p3 is constant
 const char * const p4;//dereferencin(*) and p4 are constant
 clrscr();
 printf("CASE 1 : \n");
 p1=a;
 printf("*p1 : %c\n",*p1);
 //*p1='A';
 p1++;
 printf("*p1 : %c\n",*p1);
 printf("CASE 2 : \n");
 p2=a;
 printf("*p2 : %c\n",*p2);
 //*p2='A';
 p2++;
 printf("*p2 : %c\n",*p2);
 printf("CASE 3 : \n");
 //p3=a;
 printf("*p3 : %c\n",*p3);
 *p3='A';
 printf("*p3 : %c\n",*p3);
 //p3++;
 printf("*p3 : %c\n",*p3);
 printf("CASE 4 : \n");
 //p4=a;
 //p4='A';
 //p4++;
 printf("WE CAN'T DO ANYTHING IN CASE 4!!!");
 getch();
}