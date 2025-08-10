//To find the first,second,third,fourth smallest numbers in 5 set of numbers
//Nested if else , else if ladder
void main()
{
 int n1,n2,n3,n4,n5;
 clrscr();
 printf("Enter 5 numbers : ");
 scanf("%d %d %d %d %d",&n1,&n2,&n3,&n4,&n5);
 if(n1==n2&&n1==n2&n1==n3&&n1==n4&&n1==n5&&n2==n3&&n2==n4&&n2==n5&&n3==n4&&n3==n5&&n4==n5)
  printf("ALL NUMBERS ARE EQUAL!!!!!");
 else
 {
 if(n1<n2&&n1<n3&&n1<n4&&n1<n5)
 {
  printf("%d is First Smallest\n",n1);
  if(n2<n3&&n2<n4&&n2<n5)
  {
   printf("%d is Second Smallest\n",n2);
   if(n3<n4&&n3<n5)
   {
    printf("%d is Third Smallest\n",n3);
    if(n4<n5)
     printf("%d is Fourth Smallest\n",n4);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n4<n5)
   {
    printf("%d is Third Smallest\n",n4);
    if(n3<n5)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n3<n4)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
  }
  else if(n3<n2&&n3<n4&&n3<n5)
  {
   printf("%d is Second Smallest\n",n3);
   if(n2<n4&&n2<n5)
   {
    printf("%d is Third Smallest\n",n2);
    if(n4<n5)
     printf("%d is Fourth Smallest\n",n4);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n4<n5)
   {
    printf("%d is Third Smallest\n",n4);
    if(n2<n5)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n2<n4)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
  }
  else if(n4<n2&&n4<n3&&n4<n5)
  {
   printf("%d is Second Smallest\n",n4);
   if(n2<n3&&n2<n5)
   {
    printf("%d is Third Smallest\n",n2);
    if(n3<n5)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n3<n5)
   {
    printf("%d is Third Smallest\n",n3);
    if(n2<n5)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n2<n3)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n3);
   }
  }
  else
  {
   printf("%d is Second Smallest\n",n5);
   if(n2<n3&&n2<n4)
   {
    printf("%d is Third Smallest\n",n2);
    if(n3<n4)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
   else if(n3<n4)
   {
    printf("%d is Third Smallest\n",n3);
    if(n2<4)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
   else
   {
    printf("%d is Third Smallest\n",n4);
    if(n2<n3)
     printf("%d is Fourth Smallest\n",n2);
    else
     printf("%d is Fourth Smallest\n",n3);
   }
  }
 }
 else if(n2<n1&&n2<n3&&n2<n4&&n2<n5)
 {
  printf("%d is First Smallest\n",n2);
  if(n1<n3&&n1<n4&&n1<n5)
  {
   printf("%d is Second Smallest\n",n1);
   if(n3<n4&&n3<n5)
   {
    printf("%d is Third Smallest\n",n3);
    if(n4<n5)
     printf("%d is Fourth Smallest\n",n4);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n4<n5)
   {
    printf("%d is Third Smallest\n",n4);
    if(n3<n5)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n3<n4)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
  }
  else if(n3<n1&&n3<n4&&n3<n5)
  {
   printf("%d is Second Smallest\n",n3);
   if(n1<n4&&n1<n5)
   {
    printf("%d is Third Smallest\n",n1);
    if(n4<n5)
     printf("%d is Fourth Smallest\n",n4);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n4<n5)
   {
    printf("%d is Third Smallest\n",n4);
    if(n1<n5)
     printf("%d is Fourth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n1<n4)
     printf("%d is Fourth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
  }
  else if(n4<n1&&n4<n3&&n4<n5)
  {
   printf("%d is Second Smallest\n",n4);
   if(n1<n3&&n1<n5)
   {
    printf("%d is Third Smallest\n",n1);
    if(n3<n5)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else if(n3<n5)
   {
    printf("%d is Third Smallest\n",n3);
    if(n1<n5)
     printf("%d is Fouth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n5);
   }
   else
   {
    printf("%d is Third Smallest\n",n5);
    if(n1<n3)
     printf("%d is Fourth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n3);
   }
  }
  else
  {
   printf("%d is Second Smallest\n",n5);
   if(n1<n3&&n1<n4)
   {
    printf("%d is Third Smallest\n",n1);
    if(n3<n4)
     printf("%d is Fourth Smallest\n",n3);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
   else if(n3<n4)
   {
    printf("%d is Third Smallest\n",n3);
    if(n1<n4)
     printf("%d is Fourth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n4);
   }
   else
   {
    printf("%d is Third Smallest\n",n4);
    if(n1<n3)
     printf("%d is Fourth Smallest\n",n1);
    else
     printf("%d is Fourth Smallest\n",n3);
   }
  }
 }
 else if(n3>n1&&n3>n2&&n3>n4&&n3>n5)
 {
  printf("%d is First Largest\n",n3);
  if(n1>n2&&n1>n4&&n1>n5)
  {
   printf("%d is Second Largest\n",n1);
   if(n2>n4&&n2>n5)
   {
    printf("%d is Third Largest\n",n2);
    if(n4>n5)
     printf("%d is Fourth Largest\n",n4);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n4>n5)
   {
    printf("%d is Third Largest\n",n4);
    if(n2>n5)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n2>n4)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n4);
   }
  }
  else if(n2>n1&&n2>n4&&n2>n5)
  {
   printf("%d is Second Largest\n",n2);
   if(n1>n4&&n1>n5)
   {
    printf("%d is Third Largest\n",n1);
    if(n4>n5)
     printf("%d is Fourth Largest\n",n4);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n4>n5)
   {
    printf("%d is Third Largest\n",n4);
    if(n1>n5)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n1>n4)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n4);
   }
  }
  else if(n4>n1&&n4>n2&&n4>n5)
  {
   printf("%d is Second Largest\n",n4);
   if(n1>n2&&n2>n5)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n5)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n2>n5)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n5)
     printf("%d is Fouth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
  else
  {
   printf("%d is Second Largest\n",n5);
   if(n1>n2&&n1>n4)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n4)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else if(n2>n4)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n4)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else
   {
    printf("%d is Third Largest\n",n4);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
 }
 else if(n4>n1&&n4>n2&&n4>n3&&n4>n5)
 {
  printf("%d is First Largest\n",n4);
  if(n1>n2&&n1>n3&&n1>n5)
  {
   printf("%d is Second Largest\n",n1);
   if(n2>n3&&n2>n5)
   {
    printf("%d is Third Largest\n",n2);
    if(n3>n5)
     printf("%d is Fourth Largest\n",n3);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n3>n5)
   {
    printf("%d is Third Largest\n",n3);
    if(n2>n5)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n2>n3)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n3);
   }
  }
  else if(n2>n1&&n2>n3&&n2>n5)
  {
   printf("%d is Second Largest\n",n2);
   if(n1>n3&&n1>n5)
   {
    printf("%d is Third Largest\n",n1);
    if(n3>n5)
     printf("%d is Fourth Largest\n",n3);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n3>n5)
   {
    printf("%d is Third Largest\n",n3);
    if(n1>n5)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n1>n3)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n3);
   }
  }
  else if(n3>n1&&n3>n2&&n3>n5)
  {
   printf("%d is Second Largest\n",n3);
   if(n1>n2&&n1>n5)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n5)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else if(n2>n5)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n5)
     printf("%d is Fouth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n5);
   }
   else
   {
    printf("%d is Third Largest\n",n5);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
  else
  {
   printf("%d is Second Largest\n",n5);
   if(n1>n2&&n1>n3)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n3)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n3);
   }
   else if(n2>n3)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n3)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n3);
   }
   else
   {
    printf("%d is Third Largest\n",n3);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
 }
 else
 {
  printf("%d is First Largest\n",n5);
  if(n1>n2&&n1>n3&&n1>n4)
  {
   printf("%d is Second Largest\n",n1);
   if(n2>n3&&n2>n4)
   {
    printf("%d is Third Largest\n",n2);
    if(n3>n4)
     printf("%d is Fourth Largest\n",n3);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else if(n3>n4)
   {
    printf("%d is Third Largest\n",n3);
    if(n2>n4)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else
   {
    printf("%d is Third Largest\n",n4);
    if(n2>n3)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n3);
   }
  }
  else if(n2>n1&&n2>n3&&n2>n4)
  {
   printf("%d is Second Largest\n",n2);
   if(n1>n3&&n1>n4)
   {
    printf("%d is Third Largest\n",n1);
    if(n3>n4)
     printf("%d is Fourth Largest\n",n3);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else if(n3>n4)
   {
    printf("%d is Third Largest\n",n3);
    if(n1>n4)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else
   {
    printf("%d is Third Largest\n",n4);
    if(n1>n3)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n3);
   }
  }
  else if(n3>n1&&n3>n2&&n3>n4)
  {
   printf("%d is Second Largest\n",n3);
   if(n1>n2&&n1>n4)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n4)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else if(n2>n4)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n4)
     printf("%d is Fouth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n4);
   }
   else
   {
    printf("%d is Third Largest\n",n4);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
  else
  {
   printf("%d is Second Largest\n",n4);
   if(n1>n2&&n1>n3)
   {
    printf("%d is Third Largest\n",n1);
    if(n2>n3)
     printf("%d is Fourth Largest\n",n2);
    else
     printf("%d is Fourth Largest\n",n3);
   }
   else if(n2>n3)
   {
    printf("%d is Third Largest\n",n2);
    if(n1>n3)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n3);
   }
   else
   {
    printf("%d is Third Largest\n",n3);
    if(n1>n2)
     printf("%d is Fourth Largest\n",n1);
    else
     printf("%d is Fourth Largest\n",n2);
   }
  }
 }
 }
 getch();
}








