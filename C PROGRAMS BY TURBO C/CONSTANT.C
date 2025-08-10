/*The length & breadth of a rectangle and radius of a circle are input
  through the keyboard.Write a program to calculate the area & perimeter
  of the rectangle,and the area & circumference of the circle ?

  Area of rectangle = length*breadth
  perimeter of rectancgle = 2(length+breadth)
  Area of circle = pi*radius*radius // pi=3.14
  perimeter of circle = 2*pi*radius // pi=3.14

  CONSTANT :
     it only accep int data type , keyword : const */

void main()
{
 const pi=3.14;
 float len_rectan,bre_rectan,radi_circle,area_rectan,peri_rectan,area_circle,peri_circle;
 clrscr();
 printf("Value of pi : %d\n",pi);
 printf("Enter the length and breadth of a rectangle : ");
 scanf("%f %f",&len_rectan,&bre_rectan);
 printf("Enter the radius of a circle : ");
 scanf("%f",&radi_circle);
 area_rectan=len_rectan*bre_rectan;
 peri_rectan=2.0*(len_rectan+bre_rectan);
 area_circle=pi*(radi_circle*radi_circle);
 peri_circle=2.0*(pi*radi_circle);
 printf("Area of Rectangle : %.0f\n",area_rectan);
 printf("Perimeter of Rectangle : %.0f\n",peri_rectan);
 printf("Area of Circle : %.0f\n",area_circle);
 printf("Perimeter of Circle : %.0f\n",peri_circle);
 getch();
}

