#include<stdio.h>
#define MAX 10
/* Function to swap two numbers */
 void swapList(int *m, int *n)
{
int temp = *m;
*m = *n;
*n = temp;
}
/* Function for Bubble Sort */ 
void bub_sort(int list[], int n)
{
int i, j;
for (i = 0; i<n - 1; i++)
{
for (j = 0; j<n - i - 1; j++)
                                                                                                                  
{
if (list[j] > list[j + 1])
                                                                                                               
swapList(&list[j],&list[j + 1]);
}

}
}
/* Function to read list elements */ 
void readlist(int list[], int n)
{
int j;
printf("\nEnter the elements:\n");
 for (j = 0; j < n; j++)
scanf("%d",&list[j]);
}
/* Function to print list elements */ 
void printlist(int list[], int n)
{
int j;
for (j = 0; j < n; j++) 
printf("%d\t", list[j]);
}
/* Main function */
 int main()
{
int list[MAX], num;
printf("Enter the number of elements (Maximum %d): ", MAX);
 scanf("%d",&num);
if (num>MAX || num<= 0)
{
printf("Invalid number of elements.\n");
                                                                                                                    
return 0;
}
readlist(list, num);
                                                                                                                    
printf("\nElements in the list before sorting are:\n");
 printlist(list, num);
bub_sort(list, num);
printf("\n\nElements in the list after sorting are:\n");
printlist(list, num);

return 0;
}