//TEST OF int , char , string ARRAYS
void main()
{
 int a[][3]={1,2,3,4,5,6};
 char b[]={'B','A','L','A','J','I','\0'};
 char c[30]="BALAJI S";
 int d[10]={1,2,3,4,5,6,7,8,9,0};
 clrscr();
 printf("%d\n",a[1][2]);
 printf("%c\n",b[3]);
 printf("%c\n",c[6]);
 d[3]=10;
 printf("%d\n",d[3]);
 b[3]='Z';
 printf("%c\n",b[3]);
 c[4]='X';
 printf("%c\n",c[4]);
 getch();
}