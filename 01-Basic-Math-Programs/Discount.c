#include<stdio.h>

int main() {
    float price;
    float discount_percentage;

    printf("Enter the Price: ");
    scanf("%f",&price);

    printf("Enter the discount percentage: ");
    scanf("%f", &discount_percentage);

    float discount_amount = (price * discount_percentage) / 100;
    float final_price = price -  discount_amount;

    printf("Original Price = %f",price);
    printf("Discount Amount = %.2f", discount_amount;);
    printf("Final Price = %.2f", final_price);
    
    return 0;
}