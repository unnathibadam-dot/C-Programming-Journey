#include<stdio.h>

int main() {
    int a = 10;
    int b = 20;

    printf("Pre-increment = %d\n", ++a);
    printf("Post-increment = %d\n", b++);

    printf("Final a = %d\n", a);
    printf("Final b = %d\n", b);

    return 0;
}
