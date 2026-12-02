#include<stdio.h>
int main()
{
int n, i, j, temp; int arr[64];
printf("Enter number of elements: "); 
scanf("%d",&n);
if (n<= 0 || n>64)
{
printf("Invalid number of elements.\n");
                                                                                                                   
return 0;
}
printf("Enter %d integers:\n", n); 
for (i = 0; i<n; i++)
                                                                                                                   
{
scanf("%d",&arr[i]);
}
/* Insertion Sort Logic */ 
for (i = 1; i<= n - 1; i++)
{
j = i;
while (j > 0 && arr[j - 1]>arr[j])
{
temp = arr[j];
arr[j] = arr[j - 1]; arr[j - 1] = temp;
 j--;
}
}

printf("\nSorted list in ascending order:\n"); 
for (i = 0; i<= n - 1; i++)
{
printf("%d\n", arr[i]);
}
return 0;
}