#include <stdio.h>

int main() { int n, i;
long long fact = 1;

printf("Enter a number: "); 
 scanf("%d",&n);

for (i = 1; i <= n; i++) {
fact = fact * i;  // Multiply each number from 1 to n
}

printf("Factorial of %d = %lld\n", n, fact);
 return 0;
}