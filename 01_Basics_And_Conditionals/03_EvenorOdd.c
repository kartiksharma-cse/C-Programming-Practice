/*
Question: Take input from the  user and check whether the given number is even or odd.
Logic: If the remainder when divided by 2 is 0(n%2==0), the number is even; otherwise, it is odd.
*/
#include<stdio.h>
int main()
{
  int n;
  printf("Enter a Number");
  scanf("%d",&n);
  if(n%2==0)
{
printf("%d is Even Number\n",n);
}
  else
{
printf("%d is Odd Number\n",n);
}
  return 0;
}
