#include<stdio.h>
#define MAXSIZE 500
void selection(int elements[], int maxsize);
int main()
{
int elements[MAXSIZE];
 int maxsize, i;
printf("How many elements do you want to sort: "); 
                                                                                                                     
scanf("%d",&maxsize);
if (maxsize<= 0 || maxsize>MAXSIZE)
{
printf("Invalid number of elements.\n");
                                                                                                                  
return 0;
}
printf("\nEnter the values one by one:\n"); 
for (i = 0; i<maxsize; i++)
{
printf("Enter element %d: ", i);
 scanf("%d",&elements[i]);
}


printf("\nArray before sorting:\n");
 for (i = 0; i < maxsize; i++)
printf("%d\t", elements[i]);
selection(elements, maxsize);
printf("\n\nArray after sorting:\n");
 for (i = 0; i < maxsize; i++)
printf("%d\t", elements[i]);
return 0;
}
/* Selection Sort Function */
void selection(int elements[], int maxsize)
{
int i, j, min, temp;
for (i = 0; i<maxsize - 1; i++)
{
min = i;
for (j = i + 1; j<maxsize; j++)
                                                                                                                    
{
if (elements[j]<elements[min]) min = j;
}
temp = elements[i];
elements[i] = elements[min];
                                                                                                                  
elements[min] = temp;
}
}