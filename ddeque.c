#include<stdio.h>

int deque[5];
int front=-1,rear=-1,item,i,size=5;

int insertrear(int item)
{
	if(front==0&&rear==size-1)
	{
		printf("deque is full");
		return 0;
	}
	else if(front==-1)
	{
		front=0;
		rear=0;
		deque[rear]=item;
	}
	else if(rear<size-1)
	{
		rear=rear+1;
		deque[rear]=item;
		
	}
	else
	{
		for(i=front;i<=rear;i++)
			deque[i-1]=deque[i];
		deque[rear]=item;
		front=front-1;
	}
	printf("elememt ok\n");
}

int insertfront(int item)
{
	if(front==0&&rear==size-1)
	{
		printf("full\n");
	}
	else if(front==-1)
	{
		front=0;
		rear=0;
		deque[front]=item;
	}
	else if(front>0)
	{
		front=front-1;
		deque[front]=item;
	}
	else
	{
		for(i=rear;i>=0;i--)
			deque[i+1]=deque[i];
		deque[front]=item;
		rear=rear+1;
	}
}

int deletefront()
{
	if(front==-1)
	{
		printf("empty\n");
	}
	else if(front==rear)
	{
		printf("deleted element %d ",deque[front]);
		front=rear=-1;
		
	}
	else
	{
		printf("deleted element %d ",deque[front]);
		front=front+1;	
	}
}
int deleterear()
{
	if(front==-1)
	{
		printf("empty\n");
	}
	else if(front==rear)
	{
		printf("deleted element %d ",deque[rear]);
		front=rear=-1;
		
	}
	else
	{
		printf("deleted element %d ",deque[rear]);
		rear=rear-1;	
	}
}
int display()
{
	if(front==-1&&rear==-1)
	{
		printf("empty\n");
		return 0;
	}
	else
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d   ",deque[i]);
		}
	}
}

void main()
{
	int c,item;
	front=-1;
	rear=-1;
	printf("<<< DEQUE OPERATION MENU >>>");
    printf("\n1. INSERT ELEMENT IN rear END");
    printf("\n2. display");
    printf("\n3. INSERT ELEMENT IN REAR ENDD");
    printf("\n4. DELETE ELEMENT FROM FRONT END");
    printf("\n5. DISPLAY QUEUE");
    printf("\n6. EXIT");
    printf("\n");
	while(1)
	{
		printf("Enter your choice:");
		scanf("%d",&c);
		switch(c)
		{
			case 1:
				printf("Enter the item to be inserted:");
				scanf("%d",&item);
				insertrear(item);
				break;
			case 2:
				display();
				break;
			case 3:
				printf("Enter the item to be inserted:");
				scanf("%d",&item);
				insertfront(item);
				break;
			case 4:
				deletefront();
				break;
			case 5:
				deleterear();
				break;
				
				
	}
}
}
