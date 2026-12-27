/*
Question: Take a 3-digit number as input from the user and print its hundreds digit, tens digit, and units digit separately.
Logic: Use modulus (%) and division (/) operators by 10 to separate each digit.
*/
#include<stdio.h>
int main()
{
  int n,temp,unit,tens,hundreds;
  printf("Enter a 3-digit number:");
  scanf("%d",&n);
  unit=n%10;           //Extracts the units digit
  temp=n/10;          // Removes the units digit
  tens=temp%10;      // Extracts the tens digit
  hundreds=temp/10;  // Extracts the hundreds digit
  printf("%d is the units digit\n",unit);
  printf("%d is the tens digit\n",tens);
  printf("%d is the hundreds digit\n",hundreds);
  return 0;
}
    
