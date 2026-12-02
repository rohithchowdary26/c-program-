#include <stdio.h>
                                                                                                                                       
int main() {
 int n;
printf("Enter number of elements: ");
 scanf("%d",&n);
int arr[n];	// Declare an array
int *ptr = arr;	// Pointer pointing to the first element


// Reading elements into the array
 printf("Enter %d elements:\n", n);
 for (int i = 0; i < n; i++) {
scanf("%d", ptr + i); // Reading using pointer arithmetic
}

// Calculating sum using pointer
 int sum = 0;
for (int i = 0; i< n; i++) {
sum += *(ptr + i);	// Access each element using pointer
}
printf("Sum of the elements = %d\n", sum);

return 0;
}