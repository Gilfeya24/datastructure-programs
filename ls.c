#include<stdio.h>

int main()
{
	int i,j,n,key,flag;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter the element to search: ");
	scanf("%d",&key);
	flag=0;
	
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			flag=1;
			break;
		}
	}
	
	if(flag==1)
	{
		printf("element %d present at the location %d \n",key,i);
	}
	else
	{
		printf("no element\n");
	}
	return 0;
	
	
}

