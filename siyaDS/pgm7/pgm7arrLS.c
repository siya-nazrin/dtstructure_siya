#include <stdio.h>

void main()
{
	int a[10],i,n,max,min;
	printf("enter the size:");
	scanf("%d" ,&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++)
	   {
	   	scanf("%d",&a[i]);
	   }
	max=a[0];
	for(i=0;i<n;i++)
	   {
	    if(a[i]>max)
	      {
	       max=a[i];
	      }
	   } 
	min=a[0];   
	for(i=0;i<n;i++)
	   {
	   	if(a[i]<min)
	   	  {
	   	   min=a[i];
	   	  }
	   }  
	printf("the largest num in the array is:%d\n",max); 
	printf("the smallest num in the array is:%d\n",min); 
	
}
