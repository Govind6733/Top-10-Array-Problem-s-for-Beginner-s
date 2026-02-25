#include<stdio.h>
void main()
{
	int i,min,sum=0;
	int arr[3]={10,2,3};
	for(i=0;i<=2;i++)
	{
		sum=sum+arr[i];
	}printf("%d",sum);
	min=sum;
	for(i=0;i<=2;i++)
	{
		if(min>arr[i])
		{
			min=arr[i];
		}
	}printf("Smallest Element is = %d ",min);
}
