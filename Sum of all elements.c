#include<stdio.h>
void main()
{
	int i,sum=0; int arr[5]={12,34,56,75,87};
	for(i=0;i<=4;i++)
	{
		sum=sum+arr[i];
	}
	printf("Sum of elements = %d",sum);
}
