#include<stdio.h>
void main()
{
	int i,s,b=0,arr[5]={10,20,30,40,50};
	printf("Enter a number ");scanf("%d",&s);
	
	for(i=0;i<5;i++)
	{
		if(arr[i]==s)
		{	b=1;	}
	}
		if(b)
	{	printf("Enterd number is found");	}
	else printf("Entered number is not found");
	
}
