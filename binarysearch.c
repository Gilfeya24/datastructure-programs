#include<stdio.h>
int mid;
int binarysearch(int arr[],int max,int key,int low,int high);

int binarysearch(int arr[],int max,int key,int low,int high)
{
	if(high>=low)
	{
		mid=(low+high)/2;
		if(arr[mid]==key)
		{
			return mid;
		}
		else if(key<arr[mid])
		{
			high=mid-1;
			return binarysearch(arr,max,key,low,high);
		}
		else if(key>arr[mid])
		{
			low=mid+1;
			return binarysearch(arr,max,key,low,high);
		}
    }
	else
	{
		return -1;
	}
}

int main()
{
	int result,max,low,high,i,key;
	printf("enter the number of array : ");
	scanf("%d",&max);
	int arr[max];
	low=0;
	high=max-1;
	printf("enter the array elements in sorted list: ");
	for(i=0;i<max;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("enter the key to search; ");
	scanf("%d",&key);
	result=binarysearch(arr,max,key,low,high);
	if(result==-1)
	{
		printf("Element not found\n");
	}
	else
	{
		printf("%d found at location %d\n",arr[mid],mid);
	}
	return 0;	
}
