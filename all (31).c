#include<stdio.h>
#include<string.h>
int main()
{
char str[50], strrev[50];
 int i, j, len;
printf("Enter a string: ");
 scanf("%s", str);


len = strlen(str);
/* First loop: set j to 0 */
 j = 0;
/* Second loop: reverse the string */ 
for (i = len - 1; i>= 0; i--)
{
strrev[j] = str[i]; j++;
}
strrev[j] = '\0';
if (strcmp(str, strrev) == 0)
printf("%s is a palindrome\n", str); else
printf("%s is not a palindrome\n", str);
return 0;
}