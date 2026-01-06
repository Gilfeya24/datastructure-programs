#include<stdio.h>
int max=100;
int queue[100],front=-1,rear=-1,item,i;
int enqueue(int queue[],int max,int item);
int dequeue();
int peek(int queue[]);
int display(int queue[],int max);

int display(int queue[],int max)
{
	if(rear==-1&&front==-1||front>rear)
	{
		printf("Queue is empty.\n");
	}
	else
	{
		printf("QUEUE\n");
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

//To insert an element to the queue through the rear 
int enqueue(int queue[],int max,int item)
{
	if(!isFull())
	{
		if(front==-1)
		{
			front=0;	
		}
		rear++;
		queue[rear]=item;
		printf("The element is inserted\n");	
	}
	else
	{
		printf("Queue is full.\n");
	}
	
}

//To delete an element from the front of the queue
int dequeue()
{
	int item;
	if(!isEmpty())
	{
		item=queue[front];
		front++;
		printf("The element is deleted.\n");
	}
	else
	{
		printf("Queue is empty.\n");
	}	
}

//To get the element in the front of the queue
int peek(int queue[])
{
	int x;
	if(rear==-1&&front==-1||front>rear)
	{
		printf("queue is empty\n");
	}
	else
	{
		x=queue[front];
		printf("the element in front of queue is %d \n",x);
	}
}


int main()
{
	int choice;
	while(1)
	{
		printf("\n1.Enqueue\n2.Dequeue\n3.Peek\n4.display\n5.exit\n");
		printf("enter you choice: ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				printf("enter the item to insert: ");
				scanf("%d",&item);
				enqueue(queue,max,item);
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
