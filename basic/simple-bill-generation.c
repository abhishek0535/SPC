#include <stdio.h>
int main()
{
    char name[100];
    int quantity;
    float price;
    printf("Enter product name = ",name);
    scanf("%[^\n]",&name);
    printf("Enter the quantity of item = ",quantity);
    scanf("%d",&quantity);
    printf("The price of product is = ",price);
    scanf("%f",&price);
    float total=price*quantity;
    printf("The name of product is %s\n ",name);
    printf("The quantity of product is %d\n",quantity);
    printf("Total amount of bill %f\n ",total);
    return 0;
}