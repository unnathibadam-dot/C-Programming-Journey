#include<stdio.h>

int main() {
    float cost_price;
    float selling_price;

    printf("Enter the cost price: ");
    scanf("%f",&cost_price);

    printf("Enter the selling price: ");
    scanf("%f",&selling_price);

    float profit = selling_price - cost_price;
    float loss = cost_price - selling_price;

    printf("Profit = %.2f\n", profit);
    printf("Loss = %.2f\n", loss);

    return 0;
}