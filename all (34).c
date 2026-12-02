#include <stdio.h> 
#include<stdlib.h>
#define MAX_LEN 10
void l_search_nonrecursive(int l[], int num, int ele);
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
printf("\nEnter the elements:\n");
 for (i = 0; i < num; i++)
scanf("%d",&l[i]);
printf("\nElements present in the list are:\n"); 
for (i = 0; i<num; i++)
printf("%d\t", l[i]);
printf("\n\nElement you want to search: ");
 scanf("%d",&ele);
l_search_nonrecursive(l, num, ele);
return 0;
}
/* Non-Recursive Linear Search */
void l_search_nonrecursive(int l[], int num, int ele)
{
int i;
for (i = 0; i<num; i++)
{
if (l[i] == ele)
{

printf("\nThe element %d is present at index position %d\n", ele, i); 
return;
}
}
                                                                                                                   
printf("\nThe element %d is not present in the list\n", ele);
}