#include<stdio.h>
#include<string.h>
void main() {
char a[40]; // Increased size to avoid overflow during insertion 
char b[20];
char c[40];
int p = 0, r = 0, i = 0; 

int t = 0, x, g, s, n, o;
printf("Enter First String: ");
fgets(a, sizeof(a), stdin); // safer alternative to gets()

// Remove newline character if fgets() reads it a[strcspn(a, "\n")] = '\0';

printf("Enter Second String: ");
fgets(b, sizeof(b), stdin); // safer alternative to gets()


// Remove newline character if fgets() reads it
 b[strcspn(b, "\n")] = '\0';

printf("Enter the position where the item has to be inserted: "); 
scanf("%d",&p);

r = strlen(a); // Length of the first string
n = strlen(b); // Length of the second string
if (p<0 || p>r) {
printf("Invalid position.\n"); 
return;
}
// Copying the first string into the result string 
for (i = 0; i<r; i++) {
                                                                                                                       
c[i] = a[i];
}
// Inserting second string at the specified position 
for (i = r - 1; i>= p; i--) {
a[i + n] = a[i]; // Shift characters in a to make room
}
// Copy second string into the new position 
for (i = 0; i<n; i++) {
a[p + i] = b[i];
}

// Print the result
printf("Resulting String: %s\n", a);
}