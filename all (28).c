#include<stdio.h>
 #include <string.h> 
#include<stdlib.h>
int romanToDecimal(char *rom) 
{
 int len = strlen(rom);
int *a = (int *)malloc(len * sizeof(int)); // Dynamically allocate memory for the array
int k = 0;
for (int i = 0; i < len; i++) { 
if (rom[i] == 'I')
 a[i] = 1;
else if (rom[i] == 'V') a[i] = 5;
else if (rom[i] == 'X') a[i] = 10;
else if (rom[i] == 'L') a[i] = 50;
else if (rom[i] == 'C') a[i] = 100;
else if (rom[i] == 'D') a[i] = 500;
else if (rom[i] == 'M') a[i] = 1000; else {
                                                                                                                       
printf("Invalid Roman Numeral\n");
free(a); // Free the allocated memory before exiting return -1;
}
}

k = a[len - 1];
for (int i = len - 1; i>0; i--) {
if (a[i] > a[i - 1])
k = k - a[i - 1];
else if (a[i] <= a[i - 1]) k = k + a[i - 1];
}
free(a); // Free the allocated memory
return k;
}
int main() {
char rom[100]; // Array to store the Roman numeral input
printf("Enter the Roman Numeral: "); 
scanf("%s", rom);
int decimal = romanToDecimal(rom);
if (decimal != -1) {
printf("\nIts Decimal Equivalent is: %d\n", decimal);
}
return 0;
}