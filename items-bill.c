#include<stdio.h>
int main() {
    int choice;
    int quantity;
    int price;
    scanf("%d",&choice);
    scanf("%d",&quantity);
    switch(choice)
    { 
    case 1:
    printf("item:Pizza \n");
    price = 250;
    break;
    case 2:
    printf("item:Burger\n");
    price = 150;
    break;
    case 3:
    printf("item:Sandwich\n");
    price = 120;
    break;
    case 4:
    printf("item:Pasta \n");
    price = 200;
    break;
    default:
    printf("Invalid input");
    }
;
printf("total bill is %d\n",price*quantity);
   return 0;
}


