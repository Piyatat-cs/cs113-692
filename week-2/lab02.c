#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()

{
   char side1_str[10], side2_str[10], side3_str[10];
   int side1, side2, side3;

   fgets(side1_str, 10, stdin);
   side1 = atoi(side1_str);

   fgets(side2_str, 10, stdin);
   side2 = atoi(side2_str);

   fgets(side3_str, 10, stdin);
   side3 = atoi(side3_str);

   if ((side1 + side2 <= side3 || side1 + side3 <= side2 || side2 + side3 <= side1) ||
      (side1 <= 0 || side2 <= 0 || side3 <=  0))
   {
      printf("invalid\n");
      return 0;  
   }
   else if (side1 == side2 && side2 == side3 && side3 == side1)
   {
      printf("equilateral\n");   
   }
   else if (side1 == side2 || side2 == side3 || side3 == side1)
   {
      printf("isosceles\n");
   }
   else
   {
      printf("scalene\n");
   }

   return 0;
}