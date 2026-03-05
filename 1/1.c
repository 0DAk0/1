#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int x, y;
    printf("Vvedite x: ");
    scanf("%d", &x);
    y = x * x * x + 12;  
    printf("y = %d\n", y);
    return 0;
}