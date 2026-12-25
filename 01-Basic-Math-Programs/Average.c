#include<stdio.h>
//average of three numbers
int main() {
    //Take three variables to store three numbers
    int a;
    int b;
    int c;

    //Take the input and print
    printf("Enter value for a: ");
    scanf("%d",&a);

    printf("Enter value for b: ");
    scanf("%d",&b);

    printf("Enter value for c: ");
    scanf("%d",&c);

    //Apply the formula
    int sum = a + b + c;
    float average = (a + b + c) / 3;

    //print the output
    printf("Sum: %d\n", sum);
    printf("The Average of three numbers are %f", average);
    return 0;
}