#include<stdio.h>
int first,last;

int partition(int a[],int first,int last)
{
	int pivot,left,right,temp,loc;
	pivot=a[first];
	left=first;
	right=last;
	loc=left;
	while(left<right)
	{
		while(a[loc]<=a[right]&&loc<right)
		{
			right=right-1;
		}
		if(a[loc]>a[right])
		{
			temp=a[loc];
			a[loc]=a[right];
			a[right]=temp;
			loc=right;
			left=left+1;
		}
		while(a[loc]>=a[left]&&loc>left)
		{
			left=left+1;
		}
		if(a[loc]<a[left])
		{
			temp=a[loc];
			a[loc]=a[left];
			a[left]=temp;
			loc=left;
			right=right-1;
		}
	}
	return loc;
}

int quicksort(int a[],int first,int last)
{
	if(first<last)
	{
		int p;
		p=partition(a,first,last);
		quicksort(a,first,p-1);
		quicksort(a,p+1,last);
	}
}

int main()
{
	int i,n;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements in unsorted order: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the unsorted array\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	first=0;
	last=n-1;
	quicksort(a,first,last);
	
	printf("\nthe sorted order is:\n ");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
}
