#include<stdio.h>

void add(int A[10][10], int B[10][10], int C[10][10], int r, int c) {
    for (int i=0;i<r;i++)
        for (int j=0;j<c;j++)
            C[i][j] = A[i][j] + B[i][j];
}

void multiply(int A[10][10], int B[10][10], int C[10][10], int r1, int c1, int c2) {
    for (int i=0;i<r1;i++)
        for (int j=0;j<c2;j++) {
            C[i][j]=0;
            for (int k=0;k<c1;k++)
                C[i][j]+=A[i][k]*B[k][j];
        }
}

int main() {
    int A[10][10], B[10][10], C[10][10];
    int r1,c1,r2,c2,i,j;

    printf("Enter rows&cols of 1st matrix: ");
    scanf("%d%d",&r1,&c1);
    printf("Enter rows&cols of 2nd matrix: ");
    scanf("%d%d",&r2,&c2);
                                                                                                                                                   
    printf("Enter elements of A:\n");
    for(i=0;i<r1;i++)
        for(j=0;j<c1;j++)
            scanf("%d",&A[i][j]);

    printf("Enter elements of B:\n");
    for(i=0;i<r2;i++)
        for(j=0;j<c2;j++)
            scanf("%d",&B[i][j]);

    // Addition
    if(r1==r2&&c1==c2) {
        add(A,B,C,r1,c1);
        printf("\nAddition:\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++) printf("%d ",C[i][j]);
            printf("\n");
        }
    } else printf("\nAddition not possible!\n");

    // Multiplication
    if(c1==r2) {
        multiply(A,B,C,r1,c1,c2);
        printf("\nMultiplication:\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++) printf("%d ",C[i][j]);
            printf("\n");
        }
    } else printf("\nMultiplication not possible!\n");

                                                                                                                                                     
 return 0;
}