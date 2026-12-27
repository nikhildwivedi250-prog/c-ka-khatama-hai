#include <stdio.h>

void main(){
    float a, b, c, average;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    average = (a + b + c) / 3;
    printf("Average of the three numbers is: %.2f", average);
}