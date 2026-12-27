/*
Question: Check whether a year is a leap year or not (take input from user).
Logic: A year is a leap year if it is divisible by 400, or divisible by 4 but not by 100.
  */
#include<stdio.h>
int main()
{
  int year;
  printf("Enter a year:");
  scanf("%d",&year);
  if((year%400==0)||(year%4==0&&year%100!=0))
{
printf("%d is a leap year\n",year);
}
  else
{
printf("%d is not a leap year\n",year);
}
  return 0;
}
