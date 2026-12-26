/*
Question: Determine whether a number is positive,negative, or zero by taking input from the user.
Logic: Compare the input number 'n' with 0 using if-else if-else conditional statements.
  */
#include<stdio.h>
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d",&n);
  if(n>0){
       printf("%d is positive number.",n);
  }
  else if(n<0){
        printf("%d is negative number.",n);
  }
  else{
    printf("%d is zero.",n);
  }
  return 0;
}
   
