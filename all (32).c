#include <stdio.h>
#include<string.h>
int main()
{
char s[30]; char t;
char *found;
/* Entering the main string */ 
printf("Enter the first string: "); 
fgets(s, sizeof(s), stdin);

/* Remove newline from fgets */
 s[strcspn(s, "\n")] = '\0';

/* Entering the character to be searched */
 printf("Enter the character to be searched: ");
scanf(" %c",&t);  // space before %c ignores newline
/* Searching character t in string s */
found = strchr(s, t);
if (found != NULL)
printf("Character found at position %ld\n", found - s); 
else
printf("-1\n");
return 0;
}