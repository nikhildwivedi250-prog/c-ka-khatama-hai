#include <stdio.h>

void main(){
    int d, m, y;
    printf("Enter date in DD/MM/YYYY format: ");
    scanf("%d/%d/%d", &d, &m, &y);
    printf("Date in YYYY/MM/DD format is: %d/%d/%d", y, m, d);
}