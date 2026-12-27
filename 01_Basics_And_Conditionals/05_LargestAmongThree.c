/*
Question: Find largest number among 3 integers input by the user.
Logic: Compare each number with the other two using relational and logical operators.
  */
#include<stdio.h>
int main()
{
  int a,b,c;
  printf("Enter 3 integers:");
  scanf("%d %d %d",&a,&b,&c);
  if(a>=b&&a>=c)
{
printf("%d is greater\n",a);
}
  else if(b>=a&&b>=c)
{
printf("%d is greater\n",b);
}
  else
{
printf("%d is greater\n",c);
}
  return 0;
}
