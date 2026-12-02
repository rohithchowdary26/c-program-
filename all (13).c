#include<stdio.h>
#include<math.h>// for sqrt()

void computeAll(int arr[], int n) {

    int i, j, temp;
    float sum = 0, mean, variance = 0, stdDev;

    // Calculate Mean
    for (i = 0; i < n; i++) {
        sum += arr[i];
    }
    mean = sum / n;

    // Calculate Variance

                                                                                                                           
 for (i = 0; i < n; i++) {
        variance += (arr[i] - mean) * (arr[i] - mean);
    }
    variance = variance / n;   // for population variance

    // Calculate Standard Deviation
    stdDev = sqrt(variance);

    // Sort the array (Bubble Sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Display results
    printf("\n--- Results ---\n");
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Standard Deviation = %.2f\n", stdDev);


    printf("\nSorted Array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
                                                                                                                           
 printf("\n");
}

int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d",&arr[i]);
    }

    computeAll(arr, n);

    return 0;
}