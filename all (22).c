#include <stdio.h>
 int main() {
int n;
printf("Enter number of elements: ");
 scanf("%d",&n);

int arr[n];	// Declare an array
int *ptr = arr;	// Pointer pointing to the first element


// Reading elements using array notation 
printf("Enter %d elements:\n", n);
for (int i = 0; i < n; i++) 
                                                                                                                      
{
 scanf("%d",&arr[i]);
}
// Displaying elements in reverse using pointer 
printf("Elements in reverse order:\n");
for (int i = n - 1; i >= 0; i--) {
printf("%d ", *(ptr + i)); // Pointer arithmetic: access arr[i] via ptr
}
printf("\n");


return 0;
}