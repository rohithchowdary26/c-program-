#include <stdio.h>

// Recursive function to find x^n 
long long power(int x, int n) {
if (n == 0)
 return 1;
                                                                                                                                       
return x * power(x, n - 1);  // Recursive step
}

int main() { int x, n;

printf("Enter value of x: "); 
scanf("%d", &x); 

printf("Enter value of n: "); 
scanf("%d",&n);

printf("%d^%d = %lld\n", x, n, power(x, n)); 
return 0;
}