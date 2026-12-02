#include<stdio.h>#include<string.h>

/* Function prototype */
void delchar(char *x, int n, int pos);


int main()
{
char string[50]; int n, pos;
                                                                                                                       
printf("Enter the string: ");
fgets(string, sizeof(string), stdin);


/* Remove newline added by fgets */ string[strcspn(string, "\n")] = '\0';

printf("Enter the position from where to delete: ");
scanf("%d",&pos);
printf("Enter the number of characters to be deleted: "); 
scanf("%d",&n);
delchar(string, n, pos);


return 0;
}
/* Function to delete n characters */ 
void delchar(char *x, int n, int pos)
{
int len = strlen(x);
if (pos<1 || pos>len) {
 printf("Invalid position\n");
 return;
}
if (pos + n - 1>len) {
printf("Deletion exceeds string length\n");
 return;
}
strcpy(&x[pos - 1],&x[pos - 1 + n]);
printf("Resulting string: %s\n", x);
}