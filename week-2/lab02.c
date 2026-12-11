#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{  int remaining, discount;
   float total; 
   char sticker_str[10], price_str[10];

   fgets(sticker_str, 10, stdin);
   int sticker = atoi(sticker_str);

   fgets(price_str, 10, stdin);
   float price = atof(price_str);

   if (sticker >= 9)
   {
     remaining = sticker - 9;
     discount = 40;
     total = price - (price * (40.0 / 100));
   }
   else if (sticker >= 6)
   {
     remaining = sticker - 6;
     discount = 30;
     total = price - (price * (30.0 / 100));
   }
   else if (sticker >= 3)
   {
     remaining = sticker - 3;
     discount = 20;
     total = price - (price * (20.0 / 100));
   }
   else if (sticker >= 2)
   {
     remaining = sticker - 2;
     discount = 15;
     total = price - (price * (15.0 / 100));
   }
   else if (sticker >= 1)
   {
     remaining = sticker - 1;
     discount = 10;
     total = price - (price * (10.0 / 100));
   }
   else if (sticker == 0)
   {
     remaining = sticker;
     discount = 0;
     total = price;
   }
   
   printf("You get %d percents discount.\n", discount);
   printf("Total amount due is %.2f Baht.\n", total);
   printf("And you have %d stickers left.\n", remaining);
   return 0;

}