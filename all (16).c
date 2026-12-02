#include <stdio.h>

// Recursive function to find factorial long long factorial(int n) {
if (n == 0 || n == 1)
return 1;	// Base case else
return n * factorial(n - 1); // Recursive call
}

int main() { 
int num;
printf("Enter a number: "); 
scanf("%d",&num);

printf("Factorial of %d = %lld\n", num, factorial(num)); 
return 0;

}