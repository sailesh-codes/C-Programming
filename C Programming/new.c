#include <stdio.h>

int main()
{
    char item[50] = "";
    float price ;
    int quantity ;
    char currency = "₹";
    float total ;

    printf("What item would you like to buy:");
    scanf("%s",&item);

    printf("What is the price of each:");
    scanf("%f",&price);

    printf("How much would you like to buy:");
    scanf("%d",&quantity);

    total = price * quantity;

    printf("The total of the item added is %c%.1f" , currency,total);
}