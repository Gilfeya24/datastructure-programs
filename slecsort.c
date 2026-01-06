#include<stdio.h>

int ss(int a[],int n)
{
	int i,j,min,loc,temp;
	for(i=0;i<n;i++)
	{
		min=a[i];
		loc=i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<min)
			{
				min=a[j];
				loc=j;
			}
		}
		temp=a[i];
		a[i]=min;
		a[loc]=temp;
	}
	
}

int main()
{
	int i,n;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements in unsorted order: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	printf("the unsorted array is; \n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	
	ss(a,n);
	printf("the sorted array is; \n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
}
