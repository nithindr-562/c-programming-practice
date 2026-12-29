#include<stdio.h>
#include<conio.h>

int main()
{
  char gender;
  int age;
clrscr();

  printf("Enter age of a person:");
  scanf("%d",&age);

if(age>=60)
{
  printf("Enter the gender:");
  scanf(" %c",&gender);

  if(gender=='M'||gender=='m')
      printf("The person is male senior citizen");

  else if(gender=='F'||gender=='f')
      printf("The person is female senior citizen");
}
else
  printf("The person is not senior citizen");

  getch();
return 0;
}