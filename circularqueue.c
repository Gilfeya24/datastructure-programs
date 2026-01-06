#include<stdio.h>
int i,front=-1,rear=-1;
int size=5;
int cq[5];
int item;
int enqueue(int value);
int dequeue();


int display()
{
	if(front==-1)
	{
		printf("queue is empty\n");	
	}
	printf("elements of cicular queue are: \n");
	if(rear>=front)
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d ",cq[i]);	
		}
		printf("\n");	
	}
	else
	{
		for(i=front;i<size;i++)
		{
			printf("%d ",cq[i]);
		}
		for(i=0;i<=rear;i++)
		{
			printf("%d ",cq[i]);
		}
		printf("\n");
	}
}

//TO INSERT AN ELEMENT TO CQ
int enqueue(int value)
{
	if((front==0&&rear==size-1)||(rear+1)%size==front)
	{
		printf("queue is full \n");	
		return 0;
	}
	else if(front==-1)
	{
		front=rear=0;
		cq[rear]=value;
		
	}
	else if(rear==size-1&&front!=0)
	{
		rear=0;
		cq[rear]=value;
	}
	else
	{
		rear++;
		cq[rear]=value;
	}
	printf("Element inserted\n");
}

//TO DELETE AN ELEMENT FROM CQ
int dequeue()
{
	if(front==-1)
	{
		printf("empty\n");
	}
	int data;
	data=cq[front];
	cq[front]=-1;
	if(front==rear)
	{
		front=-1;
		rear=-1;
	}
	else if(front==size-1)
	{
		front=0;
	}
	else
	{
		front++;
	}
	return data;
	
}

int main()
{
	int c,size,del;
	printf("\n1.enqueue\n2,dequeue\n3.dispaly\n4.exit\n");
	while(1)
	{
		printf("\nenter the choice: ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:
				printf("enter the item: ");
				scanf("%d",&item);
				enqueue(item);
				break;
			case 2:
				del=dequeue();
				printf("Element deleted\nDeleted value: %d \n",del);
				break;
			case 3:
				display();
				break;
			case 4:
				return 0;
			default:
				printf("Invalid choice\n");
				break;
		}
		
	}
}
