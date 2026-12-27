#include <stdio.h>

void main(){
   int days;
    printf("Enter number of days: ");
    scanf("%d", &days);
    int years = days / 365;
    int months = (days % 365) / 30;
    int remaining_days = (days % 365) % 30;
    printf("%d days is equivalent to %d years, %d months, and %d days.", days, years, months, remaining_days);

}