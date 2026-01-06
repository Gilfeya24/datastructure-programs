#include<stdio.h>

int insort(int a[],int n)
{
	int i,j,key;
	for(i=1;i<n;i++)
	{
		key=a[i];
		j=i-1;
		while(j>=0&&a[j]>key)
		{
			a[j+1]=a[j];
			j=j-1;
		}
		a[j+1]=key;
	}
}

int main()
{
	int i,n,s;
	printf("enter the size of array: ");
	scanf("%d",&s);
	int a[s];
	printf("enter the elements in unsorted order: ");
	for(i=0;i<s;i++)
	{
		scanf("%d",&a[i]);
	}
	n=sizeof(a)/sizeof(a[0]);
	printf("the vale of %d  \n",n);
	
	printf("the unsorted array is; \n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	
	insort(a,n);
	printf("the sorted array is; \n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
}
