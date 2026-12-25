#include<stdio.h>

int main() {
    float speed;
    float distance;
    float time;

    printf("Enter Distance = ");
    scanf("%f",&distance);

    printf("Enter Time = ");
    scanf("%f",&time);

    speed = distance / time;

    printf("Speed = %.2f\n", speed);
    return 0;
}