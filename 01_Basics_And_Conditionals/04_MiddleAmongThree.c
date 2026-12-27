/*
Question: Find the middle number among 3 different integers input by the user.
Logic: A number is in the middle if it is greater than one and smaller than the other.
*/
#include<stdio.h>
int main()
{
  int a,b,c;
  printf("Enter 3 integers:");
  scanf("%d %d %d",&a,&b,&c);
  if((a<b&&b<c)||(c<b&&b<a))
{
printf("%d is middle number",b);
}
  else if((b<a&&a<c)||(c<a&&a<b))
{
printf("%d is middle number",a);
}
  else
{
printf("%d is a middle number",c);
}
  return 0;
}
