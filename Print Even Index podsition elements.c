#include<stdio.h>
void main()
{
	int i,arr[10]={11,12,13,14,15,16,17,18,19,20};
	for(i=0;i<10;i++)
	{
		if(i%2==0)
		printf("\t %d",arr[i]);
	}
}
