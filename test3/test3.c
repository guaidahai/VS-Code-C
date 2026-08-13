#include <stdio.h>
int main(void) {
    int a = 5;
    int b = 10;
    int max = (a > b) ? a : b;

    printf("The maximum value is: %d\n", max);

    return 0;
}