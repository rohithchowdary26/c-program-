#include <stdio.h> 
#include<string.h>
int main()
{
char line[81];
 int i;
int characters = 0, words = 0, lines = 0;
printf("KEY IN THE TEXT.\n");
printf("GIVE ONE SPACE AFTER EACH WORD.\n");
printf("WHEN COMPLETED, PRESS ENTER ON AN EMPTY LINE.\n\n");
while (1)
{
/* Read a line */
if (fgets(line, sizeof(line), stdin) == NULL) break;
/* Stop when empty line is entered */
if (strcmp(line, "\n") == 0) break;

lines++;
/* Count characters (excluding newline) */ 
characters += strlen(line) - 1;

/* Count words */
words++; // first word
for (i = 0; line[i] != '\0'; i++)
{
                                                                                                                   
if (line[i] == ' ' || line[i] == '\t') words++;
}
}


printf("\nNumber of lines = %d\n", lines);
 printf("Number of words = %d\n", words);
printf("Number of characters = %d\n", characters);
return 0;
}