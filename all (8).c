#include<stdio.h>

void main() 
{
    int num, rem, tnum, pal = 0, sum = 0;
    printf("Enter number: "); 
    scanf("%d", &num); 
    tnum = num; 

    while (tnum > 0) {
        rem = tnum % 10;
        sum =sum+rem;
        pal = pal * 10 + rem;  
        tnum =tnum/10;
    }

    printf("The sum of individual digits of %d is %d\n", num, sum);

    if (pal == num)
        printf("%d is a palindrome number\n", num);
    else
        printf("%d is not a palindrome number\n", num);
}