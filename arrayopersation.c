#include<stdio.h>
int size=0,i,arr[1000];
int insertelement();
int deleteelement();

int create()
{
	printf("enter the initial size of array: ");
	scanf("%d",&size);

	printf("enter the array elements: ");
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	return 0;
}

void display()
{
	printf("array\n");
	for(i=0;i<size;i++)
	{
		printf("%d\t",arr[i]);
	}
	printf("\n");
}

//insert an element in the given position
int insertelement()
{
	int pos,value;
	printf("enter the position: ");
	scanf("%d",&pos);
	printf("enter the value; ");
	scanf("%d",&value);
	if(pos<1||pos>size+1)
	{
		printf("invalid position\n");
		return 0;
	}
	size++;
	for(i=size;i>=pos;i--)
	{
		arr[i]=arr[i-1];
	}
	arr[pos]=value;
	printf("element inserted\n");
}

//delete the element from the array
int deleteelement()
{
	int pos;
	printf("enter the position: ");
	scanf("%d",&pos);
	if(pos<1||pos>size)
	{
		printf("invalid position\n");
	}
	for(i=pos;i<size;i++)
	{
		arr[i]=arr[i+1];
	}
	size--;
	printf("element deleted \n");
}

int main()
{
	int choice;
	while(1)
	{
		printf("\n1.Create array\n2.Display array \n3.Insert an element in the given position \n4.Delete an element from the array\n5.Exit\n");
		printf("enter you choice: ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				create();
				break;
			case 2:
				display();
				break;
			case 3:
				insertelement();
				break;
			case 4:
				deleteelement();
				break;
			case 5:
				return 0;
				break;
			default:
				printf("invalid choice\n");
		}
	}
}
