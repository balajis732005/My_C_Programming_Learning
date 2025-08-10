/*Temperature of a city in fahrenheit degrees is input through the keyboard.
  Write a program to convert this temp[erature into centigrade degrees?

  fahrenheit to celsius => (F-32)*5/9   = C
  celsius to fahrenheit => (C*(9/5))+32 = F
  fahrenheit to kelwin  => (F-32)*(5/9)+273.15 = K
  kelwin to fahrenheit  => (K-273.15)*(9/5)+32 = F
  celsius to kelwin     => C+273.15 = K
  kelwin to celsius     => K-273.15 = C */

void main()
{
 float temp_fah,temp_cel,temp_kel;
 clrscr();
 printf("Enter the temperature of a city in fahrenheit : ");
 scanf("%f",&temp_fah);
 temp_cel=(temp_fah-32.0)*5.0/9.0;
 temp_kel=(temp_fah-32.0)*(5.0/9.0)+273.15;
 printf("Temperature of a city in celsius : %.0f\n",temp_cel);
 printf("Temperature of a city in kelwin : %.0f\n",temp_kel);
 getch();
}
