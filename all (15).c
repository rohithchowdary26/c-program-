#include<stdio.h>
#include<stdlib.h>
int main() {
    int **a, **b;
    int r, c, i, j;

    printf("Enternumber of rows and columns: ");
    scanf("%d %d",&r,&c);

    // Allocate memory for matrix a (r x c)
    a = (int **)malloc(r * sizeof(int *));
    for (i = 0; i < r; i++)
        a[i] = (int *)malloc(c * sizeof(int));

    // Read elements of matrix a
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d",&a[i][j]);
        }
    }

    // Allocate memory for transpose matrix b (c x r)
    b = (int **)malloc(c * sizeof(int *));
    for (i = 0; i < c; i++)
        b[i] = (int *)malloc(r * sizeof(int));
    // Compute transpose
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            b[j][i] = a[i][j];

                                                                                                                                                       
// Display original matrix
    printf("\nOriginal Matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d\t", a[i][j]);
        printf("\n");
    }

    // Display transpose matrix
    printf("\nTranspose Matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%d\t", b[i][j]);
        printf("\n");
    }

    return 0;
}