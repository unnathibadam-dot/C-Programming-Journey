#include<stdio.h>

int main() {
    float distance, speed, time;

    printf("Enter Speed: ");
    scanf("%f",&speed);

    printf("Enter Time: ");
    scanf("%f",&time);

    distance = speed * time;

    printf("Distance = %.2f\n", distance);
    return 0;
}