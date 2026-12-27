#include <stdio.h>

void main(){
    int a = 5, b = 10, c = 15;
    if (a >= b && a >= c) {
        printf("a is the greatest\n");
    } else if (b >= a && b >= c) {
        printf("b is the greatest\n");
    } else {
        printf("c is the greatest\n");
    }
}
