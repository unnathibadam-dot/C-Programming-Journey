#include<stdio.h>

int main() {
    float maths;
    float science;
    float english;
    float hindi;
    float arts;

    printf("Enter marks of Maths: ");
    scanf("%f",&maths);

    printf("Enter marks of Science: ");
    scanf("%f",&science);

    printf("Enter marks of English: ");
    scanf("%f",&english);

    printf("Enter marks of Hindi: ");
    scanf("%f",&hindi);

    printf("Enter marks of Arts: ");
    scanf("%f",&arts);

    float marks = maths + science + english + hindi + arts;
    float percentage = (marks / 500.0) * 100;

    printf("Total Marks = %f\n", marks);
    printf("Total Percentage = %.2f\n", percentage);
    return 0;
}