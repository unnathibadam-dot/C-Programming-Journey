#include<stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Enter Fahrenheit: ");
    scanf("%f",&fahrenheit);

    celsius = 5.0/9.0 * (fahrenheit - 32);

    printf("Celsius = %.2f C\n", celsius);
    return 0;
}