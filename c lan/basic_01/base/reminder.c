#include <stdio.h>

void main(){
    int a, b, reminder;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    reminder = a%b;
    printf("Reminder of two numbers is: %d", reminder);
}