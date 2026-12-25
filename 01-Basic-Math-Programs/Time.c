#include<stdio.h>

int main() {
    float distance, speed, time;

    printf("Enter Speed: ");
    scanf("%f",&speed);

    printf("Enter Distance: ");
    scanf("%f",&distance);

    time = distance / speed;

    printf("Time = %.2f hours\n", time);
    return 0;
}