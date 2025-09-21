#include<stdio.h>
int main()
{ 
int i,sum=0; for(i=1;i<=20;i++) 
{ 
if(i%2==0) 
{ 
sum=sum+i; 
} 
} 
printf("sum of even numbers between 1 to 20 = %d\n",sum); 
return 0;
}