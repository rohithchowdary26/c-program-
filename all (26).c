#include<stdio.h>
 #include <stdlib.h>
int main(int argc, char *argv[])
{
int ch;
int count = 0; 
FILE *fp1;
if (argc != 3)
{
printf("Usage: %s <filename> <character>\n", argv[0]); 
return 1;
}
fp1 = fopen(argv[1], "r"); 
if (fp1 == NULL)
{
printf("File cannot be opened.\n"); 
return 1;
}
char search_char = argv[2][0]; // first character of 2nd argument
while ((ch = fgetc(fp1)) != EOF)
{
if ((char)ch == search_char)
{
count++;
}
}

fclose(fp1);


printf("The character '%c' occurred %d times in the file %s.\n", search_char, count, argv[1]);

return 0;
}