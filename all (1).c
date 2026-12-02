#include<stdio.h>

int main() {
    int num;
    float f;

    // Take integer input
    printf("Enter an integer: ");
    scanf("%d",&num);

    // Implicit conversion (int to float)
    f = num;

    // Explicit casting (float to int)
    int casted = (int)f;
    printf("Original integer: %d\n", num);
    printf("After implicit conversion to float: %.2f\n", f);
    printf("After explicit casting back to int: %d\n", casted);

    return 0;
} 

