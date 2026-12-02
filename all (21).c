#include <stdio.h>
 int main() {
int n;


printf("Enter number of elements: ");

 scanf("%d",&n);


int arr[n];	// Declare an array of size n

int *ptr = arr; // Pointer pointing to the first element of the array
// Reading elements using pointer
 printf("Enter %d elements:\n", n); 
for (int i = 0; i<n; i++)
 {
scanf("%d", ptr + i);  // Pointer arithmetic: ptr + i points to arr[i]
}

// Displaying elements using array notation
 printf("The elements in the array are:\n"); 
for (int i = 0; i<n; i++) {
printf("%d ", arr[i]); // Using array indexing to display
}
printf("\n");

                                                                                                                      
return 0;
}