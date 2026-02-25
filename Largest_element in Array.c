#include<stdio.h>
void main()
{
	int i,max=0;
	int arr[5]={2,134,3,1345,-2};
	for(i=0;i<=4;i++)
	{
		if(max<arr[i])
		{
			max=arr[i];
		}
	}printf("Largest element from array is = %d",max);
}
