#include<stdio.h>
//perimeter of rectangle 
//p = 2(l+b)
int main(){
    float length;
    float breadth;
    
    printf("Enter the Length: ");
    scanf("%f",&length);

    printf("Enter the Breadth: ");
    scanf("%f",&breadth);

    printf("The perimeter of the rectangle is %f", 2*(length + breadth));
    return 0;
}