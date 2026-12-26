#include<stdio.h>
#include<conio.h>

int main()
{
   float celsius,fahrenheit;
clrscr();
   printf("Enter the temperature in celsius:");
   scanf("%f",&celsius);

   fahrenheit=(celsius*9/5)+32;

   printf("The temperature in fahrenheit is %f\n",fahrenheit);
   getch();
   return 0;
}