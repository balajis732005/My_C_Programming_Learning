/*The distance between two cities(in KM) is input through the keyboard.Write
  a program to convert and print this distance in meters,feet,inches and
  centimeters ? */
// 1 KM = 1000 meters , 1 meter = 100 centimeter
// 1 KM = 39370 inches , 1 KM = 3280 feets , 1 inch = inch/12 = 0.0833 feets
void main()
{
 float distance_between_2cities,meters,centimeters,inches,feet;
 clrscr();
 printf("Enter the distance between two cities in kilometer : ");
 scanf("%f",&distance_between_2cities);
 meters=distance_between_2cities*1000;
 centimeters=(distance_between_2cities*1000)*100;
 inches=distance_between_2cities*39370;
 feet=distance_between_2cities*3280;
 printf("DISTANCE BETWEEN TWO CITIES IN METERS : %.0f\n",meters);
 printf("DISTANCE BETWEEN TWO CITIES IN CENTIMETERS : %.0f\n",centimeters);
 printf("DISTANCE BETWEEN TWO CITIES IN INCHES : %.0f\n",inches);
 printf("DISTANCE BETWEEN TWO CITIES IN FEETS : %.0f\n",feet);
 getch();
}