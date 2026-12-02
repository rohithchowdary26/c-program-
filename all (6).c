#include<stdio.h> 
#include<math.h>
void main()
{
int num, rem=0, inum, p=0; long int bin=0;
printf("Enter the number between 0 and 255 : ");
scanf("%d",&num);
inum=num;
while(inum>0)
{                                                                         
rem=inum%2;
bin+=rem*pow(10,p); 
inum/=2;
p++;
}
printf("%d binary equivalent number is %ld",num,bin);
}