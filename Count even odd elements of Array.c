#include<stdio.h>
void main()
{
	int i,even=0,odd=0;
	int arr[5]={12,45,56,78,91};
	
	for(i=0;i<5;i++)
	{
		if(arr[i]%2==0)
		{
			even++;
		}
		else
		odd++;
	}printf("even numbers = %d and odd numbers = %d",even,odd);
}
