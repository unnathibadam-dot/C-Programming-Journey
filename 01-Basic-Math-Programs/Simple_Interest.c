#include<stdio.h>
//simple interest
int main() {
    float principal;
    float rate;
    float time;

    printf("Enter the Principal: ");
    scanf("%f",&principal);
    
    printf("Enter the Rate: ");
    scanf("%f",&rate);

    printf("Enter the Time: ");
    scanf("%f",&time);

    float si = (principal * rate * time) / 100;
    float amount = principal + si;

    printf("Simple Interest : %.2f\n", si);
    printf("Total Amount: %.2f\n", amount);
    return 0;
}