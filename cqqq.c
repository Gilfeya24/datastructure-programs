#include<stdio.h>
int cq[5];
int front=-1,rear=-1,i,size=5;

int enqueue(int data)
{
	if(front==0&&rear==size-1||(rear+1)%size==front)
	{
		printf("queue is full\n");
		
	}
	else if(front==-1)
	{
		rear=0;
		front=0;
		cq[rear]=data;
	}
	else if(rear==size-1&&front!=0)
	{
		rear=0;
		cq[rear]=data;
	}
	else
	{
		rear++;
		cq[rear]=data;
	}
}

int display()
{
	if(front==-1)
	{
		printf("queue is empty\n");
		return 0;
	}
	if(rear>=front)
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d\t",cq[i]);
		}
	}
	else 
	{
		for(i=front;i<size;i++)
		{
			printf("%d\t",cq[i]);
		}
		for(i=0;i<=rear;i++)
		{
			printf("%d\t",cq[i]);
		}
		printf("\n");
	}
}

int dequeue()
{
	if(front==-1)
	{
		printf("empty\n");
		return 0;
	}
	int item;
	item=cq[front];
	cq[front]=-1;
	
	if(front==rear)
	{
		front=rear=-1;
	}
	else if(front==size-1)
	{
		front=0;
	}
	else
	{
		front++;
	}
	return item;
}
int main()
{
	int choice,data,del;
	printf("\n1.display\n2.enqueue\n3.dequeue\n");
	while(1)
	{
		printf("enter the choi: ");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:
				display();
				break;
			case 2:
				printf("enter the data to inserted: ");
				scanf("%d",&data);
				enqueue(data);
				break;
			case 3:
				del=dequeue();
				printf("the deleted element is: %d",del);
				break;
		}
	}
}
