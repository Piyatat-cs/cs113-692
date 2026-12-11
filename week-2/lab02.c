#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
   char income_str[100];
   float income;
   float tax;

   fgets(income_str, 100, stdin);
   income = atof(income_str);

   if (income < 0)
   {
      printf("Error: Salary must be greater or equal to 0\n");
      return 0;
   }
   else if (income <= 300000)
   {
      tax = income * (5.0 / 100);
   }
   else if (income > 300000 && income < 500000)
   {
      tax =  (300000 * (5.0 / 100)) + ((income - 300000) * (10.0 / 100));
   }
  else if (income >= 500000)
  {
      tax = (300000 * (5.0 / 100)) + ((income - 300000) * (10.0 / 100));
  }

  printf("%.2f\n", tax);
  return 0;   
}