#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
 char size_str[4], peporoni_str[4], cheese_str[4], mushroom_str[4];
 int size, peporoni, cheese, mushroom;
 double area, extra, cost, price;

 printf("Welcome to My Pizza Shop!!\n");
 printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
 
 printf("Enter pizza size (1=s, 2=m, or 3=l): ");
 fgets(size_str, 4, stdin);
 size = atoi(size_str);

 if (size == 1)
 {area = M_PI * ((10 * 10) / 4);}
 else if (size == 2)
 {area = M_PI * ((16 * 16) / 4);}
 else if (size == 3)
 {area = M_PI * ((20 * 20) / 4);}

 printf("Extra pepperoni? (1=yes, 0=no): ");
 fgets(peporoni_str, 4, stdin);
 peporoni = atoi(peporoni_str);

 if (peporoni == 1)
 {extra += 0.5;}
 else if (peporoni == 0)
 {extra += 0;}

 printf("Extra cheese? (1=yes, 0=no): ");
 fgets(cheese_str, 4, stdin);
 cheese = atoi(cheese_str);

 if (cheese == 1)
 {extra += 0.25;}
 else if (cheese == 0)
 {extra += 0;}

 printf("Extra mushroom? (1=yes, 0=no): ");
 fgets(mushroom_str, 4, stdin);
 mushroom = atoi(mushroom_str);

 if (mushroom == 1)
 {extra += 0.30;}
 else if (mushroom == 0)
 {extra += 0;}

 printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

 cost = 5 + (2 * area) + (extra * area);
 price = 1.5 * cost;

 printf("Your order costs %.2lf baht.\n", price);
 printf("Thank you.\n");
 return 0;
}