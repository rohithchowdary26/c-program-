#include<stdio.h>  
 
int main()
{

int i,n,num[20],min=0,max=0; 
float sum=0.0,avg=0.0;



                                                                                                                            
printf("Enter how many number of elements you want to store : "); 
scanf("%d",&n);

for(i=0;i<n;i++)
{
printf("Enter a[%d] value : ",i); 
scanf("%d",&num[i]);
}
min = max = num[0]; 
for(i=0;i<n;i++)
{
sum+=num[i]; 
if(num[i]<min) min =num[i];

if(num[i]>max) max = num[i];
}
avg = sum/i;

printf("The minimum element of an array is %d\n",min); 
printf("The Maximum element of an array is %d\n",max); 
printf("The average of array elements is %f\n",avg); 
return 0;
}