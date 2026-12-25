#include<stdio.h>

int main() {

    int a = 30;
    int b = 10;

    printf("(a>b) && (a>5) = %d\n", (a>b) && (a>5));
    printf("(a<b) || (a>5) = %d\n", (a<b) || (a>5));
    printf("!(a>b) = %d\n", !(a>b));

    return 0;
}