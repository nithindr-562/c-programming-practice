#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
     float a,b,c;
     float discriminant,root1,root2;
clrscr();
     printf("Enter the co-efficients a,b, and c:");
     scanf("%f%f%f",&a,&b,&c);

     discriminant=(b*b)-(4*a*c);

     if(discriminant>0)
     {
	 root1=(-b+sqrt(discriminant))/(2*a);
	 root2=(-b-sqrt(discriminant))/(2*a);
	 printf("Roots are real and distinct:%5.2f and %5.2f",root1,root2);
     }
     else
	 printf("Roots are imaginary");

getch();
return 0;
}