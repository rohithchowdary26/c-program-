#include<stdio.h>
 #include <stdlib.h>
int main(int argc, char *argv[])
{
FILE *fs;
 int ch;
/* Check number of arguments */ 
if (argc != 2)
{
printf("Usage: %s<filename>\n", argv[0]);
 return 1;
}
/* Open file in read mode */ 

fs = fopen(argv[1], "r");
if (fs == NULL)
{
printf("Source file cannot be opened.\n"); 
return 1;
}
/* Read and display file contents */
 while ((ch = fgetc(fs)) != EOF)
{
                                                                                                                            
putchar(ch);
}
/* Close file */ 
fclose(fs);
return 0;
}