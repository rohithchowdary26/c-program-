#include<stdio.h> 

#include<math.h>

void main()
{
float a,b,c,root1,root2; 

printf("\n Enter values of a,b,c for finding roots of a quadratic eq:\n");
                                                                                                                 
scanf("%f%f%f",&a,&b,&c);
/*checking condition*/ 
if(b*b>4*a*c)
{
root1=(-b+sqrt(b*b-4*a*c))/(2*a);
root2=(-b-sqrt(b*b-4*a*c))/(2*a);
printf("\nRoots are real\n");
printf("\n root1=%f\n root2=%f",root1,root2);
}
else if(b*b==4*a*c)
{
printf("The roots are real and equal\n"); 
printf("\n root1=%f\n root2=%f",root1,root2);
}
else
printf("\n Imaginary Roots.");
}