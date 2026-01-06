#include<stdio.h>
int max=100;
int queue[100],front=-1,rear=-1,ticketnumber,i;
int enqueue(int queue[],int max,int item);
int dequeue();
int peek(int queue[]);
int display(int queue[],int max);

int display(int queue[],int max)
{
	if(rear==-1&&front==-1||front>rear)
	{
		printf("Queue is empty.No customers in queue\n");
	}
	else
	{
		printf("ticket numbers\n");
		for(i=front;i<=rear;i++)
		{
			
			printf("%d\n",queue[i]);
		}
	}
}

int isFull()
{
	if(rear==max-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int isEmpty()
{
	if(rear==-1&&front==-1||front>rear)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int enqueue(int queue[],int max,int ticketnumber)
{
	if(!isFull())
	{
		if(front==-1)
		{
			front=0;	
		}
		rear++;
		queue[rear]=ticketnumber;
		printf("The customer took the ticketnumber\n");	
	}
	else
	{
		printf("Queue is full.Cannot add more customers\n");
	}
	
}

int dequeue()
{
	int ticketnumber;
	if(!isEmpty())
	{
		ticketnumber=queue[front];
		front++;
		printf("The customer is served and and customer is removed\n");
	}
	else
	{
		printf("Queue is empty.No customer in queue\n");
	}	
}

int peek(int queue[])
{
	int x;
	if(rear==-1&&front==-1)
	{
		printf("queue is empty.no customer in queue\n");
	}
	else
	{
		x=queue[front];
		printf("the customer with ticketnumber %d is next in queue to served\n",x);
	}
}


int main()
{
	int choice,ticketnumber=1;
	while(1)
	{
		printf("\n1.Enqueue\n2.Dequeue\n3.Peek\n4.display\n5.exit\n");
		printf("enter you choice: ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				enqueue(queue,max,ticketnumber);
				ticketnumber++;
				break;
				
			case 2:
				dequeue();
				break;
				
			case 3:
				peek(queue);
				break;
			
			case 4:
				display(queue,max);
				break;
			case 5:
				return 0;
				
			default:
				printf("invalid choice\n");
				
				
		}
	}
}
