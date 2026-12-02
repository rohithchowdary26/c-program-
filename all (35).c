#include<stdio.h>
 #include <stdlib.h>
#define MAX_LEN 10
void b_search_nonrecursive(int l[], int num, int ele);
/* Main function */
 int main()
{
int l[MAX_LEN], num, ele, i;
printf("Enter the number of elements: "); 
scanf("%d",&num);
if (num>MAX_LEN)
{
printf("Maximum allowed elements are %d\n", MAX_LEN);
 return 0;
}
printf("\nEnter the elements in SORTED order:\n");
                                                                                                                  
 for (i = 0; i < num; i++)
scanf("%d",&l[i]);                                                                                                      
printf("\nElements present in the list are:\n"); 
for (i = 0; i<num; i++)
printf("%d\t", l[i]);
printf("\n\nEnter the element you want to search: ");
 scanf("%d",&ele);
b_search_nonrecursive(l, num, ele);
return 0;
}
/* Non-Recursive Binary Search Function */
void b_search_nonrecursive(int l[], int num, int ele)
{
int low = 0, high = num - 1, mid;
while (low<= high)
{
mid = (low + high) / 2;
if (l[mid] == ele)
{
printf("\nThe element %d is present at index position %d\n", ele, mid);
 return;
}
else if (l[mid]<ele) low = mid + 1;
else
high = mid - 1;
}
printf("\nThe element %d is not present in the list\n", ele);
}