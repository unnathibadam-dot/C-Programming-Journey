#include<stdio.h>
//area of triangle
int main() {
    float base;
    float height;

    printf("Enter Base: ");
    scanf("%f",&base);

    printf("Enter Height: ");
    scanf("%f",&height);

    printf("Area of Triangle is %f", 0.5 * base * height);
    return 0;
}