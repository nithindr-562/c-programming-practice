#include<stdio.h>
#include<conio.h>
int main()
{
   int i,num,isprime=1;
    printf("ENTER INTEGER NUMBER:");
    scanf("%d",&num);
clrscr();

if(num<=1)
{
  isprime=0;
}

else
{
   for(i=2;i<=num/2;i++)
   {
      if(num%i==0)
      {
	 isprime=0;
	 break;
      }
   }
}
if(isprime)
   printf(" number is prime\n");
else
   printf(" number is not prime");
getch();
return 0;
}
