//POINTERS IN ARRAY
void main()
{
 int AR[]={10,20,30,40,50,60,70,80},*p;
 clrscr();
 printf("SIZE OF ARRAY : %d\n",sizeof(AR)/sizeof(AR[0]));
 p=&AR;
 printf("VALUE OF *P : %d\n",*p);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF *++p : %d\n",*++p);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF ++*p : %d\n",++*p);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF *p++ : %d\n",*p++);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF *--p : %d\n",*--p);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF --*p : %d\n",--*p);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF *p-- : %d\n",*p--);
 printf("\tVALUE OF P : %d\n",p);
 printf("VALUE OF *P : %d\n",*p);
 printf("\tVALUE OF P : %d\n",p);
 getch();
}
