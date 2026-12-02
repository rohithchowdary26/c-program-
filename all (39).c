#include <stdio.h> 
#include<string.h>
#define MAX_NAMES 20
#define MAX_LEN  20
int main()
{
int i, j, num;
char name[MAX_NAMES][MAX_LEN]; 
char t_name[MAX_NAMES][MAX_LEN]; 
char temp[MAX_LEN];
printf("Enter how many names you want to sort: ");
 scanf("%d",&num);
if (num<= 0 || num>MAX_NAMES)
{
printf("Invalid number of names.\n"); 

return 0;
}
printf("Enter %d names one by one:\n", num); 
for (i = 0; i<num; i++)
{
scanf("%s", name[i]);
strcpy(t_name[i], name[i]); // store original list
}
                                                                                                                   
/* Sorting names alphabetically */
 for (i = 0; i < num - 1; i++)
{
for (j = i + 1; j<num; j++)
{
                                                                                                                 
if (strcmp(name[i], name[j])>0)
{
strcpy(temp, name[i]);
strcpy(name[i], name[j]);
 strcpy(name[j], temp);
}
}
}
printf("\nNames before sorting in alphabetical order:\n");
 for (i = 0; i < num; i++)
printf("%s\n", t_name[i]);
printf("\nNames after sorting in alphabetical order:\n");
 for (i = 0; i < num; i++)
printf("%s\n", name[i]);
return 0;
}