#include<stdio.h>
void main()
{
int a,b;
char ch; 
printf(" '+' for addition\n"); 
printf(" '-' for subtraction\n"); 
printf(" '*' for multiplication\n"); 
printf(" '/' for division\n"); 
printf(" '%%' for modulus\n");
printf("Enter your choice : ");
scanf("%c",&ch);
printf("Enter two integers "); 
scanf("%d%d",&a,&b); 
switch(ch)
{
case '+':
printf("The addition of %d and %d is %d",a,b,a+b);                 
break;
case '-':
printf("The subtraction of %d and %d is %d",a,b,a-b);
break;
case '*':
printf("The multiplication of %d and %d is %d",a,b,a*b);
break;
case '/':
printf("The division of %d and %d is %d",a,b,a/b);
break; 
case '%':
printf("The modulus of %d and %d is %d",a,b,a%b); 
break;
default:
printf("Entered wrong operator");
}
}