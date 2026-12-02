#include<stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
FILE *f1, *f2, *f3; 
int ch;
if (argc != 4)
{
printf("Usage: %s <source1> <source2> <target>\n", argv[0]);
 return 1;
}
/* Open first source file */ 
f1 = fopen(argv[1], "r");
if (f1 == NULL)
{
printf("Source file %s cannot be opened.\n", argv[1]); 
return 1;
}
/* Open second source file */
f2 = fopen(argv[2], "r"); 
if (f2 == NULL)
{
printf("Source file %s cannot be opened.\n", argv[2]); 
fclose(f1);

                                                                                                                  
return 1;
}

/* Open target file */
f3 = fopen(argv[3], "w"); 
if (f3 == NULL)
{

printf("Target file %s cannot be opened.\n", argv[3]);
 fclose(f1);
fclose(f2); 
return 1;
}
/* Copy contents of first source file */
 while ((ch = fgetc(f1)) != EOF)
{
fputc(ch, f3);
}

/* Copy contents of second source file */ 
while ((ch = fgetc(f2)) != EOF)
{
fputc(ch, f3);
}
/* Close all files */
 fclose(f1);
 fclose(f2);
 fclose(f3);

printf("Files merged successfully into %s\n", argv[3]);

return 0;
                                                                                                                      
}