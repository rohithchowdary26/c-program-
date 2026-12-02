#include<stdio.h>
#include <stdlib.h>
int main()
{
char ch;
FILE *fp1, *fp2;
/* Open source file */
fp1 = fopen("cbi.txt", "r");
if (fp1 == NULL)
{
printf("Source file cannot be opened.\n"); 
return 1;
}
/* Open destination file */
                                                                                                                                     

fp2 = fopen("lmn.txt", "w"); 
if (fp2 == NULL)
{
printf("Destination file cannot be opened.\n");
 fclose(fp1);
return 1;
}
/* Read from source and write to destination */ 
while ((ch = fgetc(fp1)) != EOF)
{
if (ch>= 'a'&&ch<= 'z')
{
ch = ch - 32;  // convert to uppercase
}
fputc(ch, fp2);
}
fclose(fp1); 
fclose(fp2);
printf("File copied successfully with uppercase conversion.\n");
return 0;
}