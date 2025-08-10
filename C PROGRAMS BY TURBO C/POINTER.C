//POINTERS
void main()
{
 int a=10,*p,**q,***r;
 clrscr();
 p=&a;
 printf("SINGLE POINTER : \n\n");
 printf("VALUE OF A : %d\n",a);
 printf("ADDRESS OF A : %d\n",&a);
 printf("VALUE OF P : %d\n",p);
 printf("ADDRESS OF P : %d\n",&p);
 printf("DEREFERENCING *p : %d\n",*p);
 printf("___________________________________________\n");
 q=&p;
 printf("DOUBLE POINTER : \n\n");
 printf("VALUE OF P : %d\n",p);
 printf("ADDRESS OF P : %d\n",&p);
 printf("VALUE OF Q : %d\n",q);
 printf("ADDRESS OF Q : %d\n",&q);
 printf("DEREFERENCING **Q : %d\n",**q);
 printf("___________________________________________\n");
 r=&q;
 printf("TRIPLE POINTER : \n\n");
 printf("VALUE OF Q : %d\n",q);
 printf("ADDRESS OF Q : %d\n",&q);
 printf("VALUE OF R : %d\n",r);
 printf("ADDRESS OF R : %d\n",&r);
 printf("DEREFERENCING **R : %d\n",***r);
 printf("___________________________________________\n");
 getch();
}

