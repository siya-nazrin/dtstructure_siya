//to find sum of digits

#include<stdio.h>
int main()
{
 int n,sum=0,a=0,temp;
 printf("enter a number:");
 scanf("%d", &n);
 temp=n;
 while(temp>0)
 {
 	a=temp%10;
 	sum=sum+a;
 	temp=temp/10;
 }
 printf("sum is : %d\n", sum);
 return 0;
 }
