#include<stdio.h>                                                                      

      int main() 
      {
           int n, i, j, count;

          printf("Enter n value: ");
          scanf("%d",&n);

          printf("Prime numbers between 1 and %d are:\n", n);

           for (i = 2; i <= n; i++) {
            count = 0; // Reset count for each number
                                     // Count the number of divisors of i
            for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                count++;
            }
        }

        // A prime number has exactly two divisors: 1 and itself
        if (count == 2) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}