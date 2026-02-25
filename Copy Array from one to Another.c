#include<stdio.h>
void main()
{
	int i,a[5]={1,2,3,4,5},b[5];
	for(i=0;i<5;i++)
	{
		printf("\t %d",a[i]);
		b[i]=a[i];
		
	}printf("\n");
	for(i=0;i<5;i++)
	{
		printf("\t %d",b[i]);
	}
	
}
