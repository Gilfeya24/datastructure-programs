#include<stdio.h>
#include<stdio.h>
int i,front=-1,rear=-1;
int max=5;
int deque[5];
int item,value;
int insertrear(int item);
int insertfront(int item);
int deleterear();
int deletefront();



int display()
{
	if(front==-1)
	{
		printf("queue is empty\n");	
	}
	/*else
	{
		printf("elements of deque are: \n");
		for(i=front;i<=rear;i++)
		{
			printf("%d\t",deque[i]);
		}
	}
	//printf("elements of deque are: \n");
	*/
	i=front;
	while(i)
	{
		printf("%d ",deque[i]);
		if(i==rear)
		{
			break;
		}
		i=(i+1)%max;
		
	}
	/*
	if(front<=rear)
	{
		while(front<=rear)
		{
			printf("%d\t",deque[front]);
			front++;
		}
	}
	else
	{
		while(front<=max-1)
		{
			printf("%d\t",deque[front]);
			front++;
		}
		front=0;
		while(front<=rear)
		{
			printf("%d\t",deque[front]);
			front++;
		}
	}*/
	
	printf("\n");
	
}


int insertrear(int item)
{
	if((front==0&&rear==max-1)||(front==rear+1))
	{
		printf("deque is full\n");
		return 0;
	}
	if(rear==-1)
	{
		front=0;
		rear=0;
		//deque[front]=item;
    }
    else if(rear=max-1)
    {
    	rear=0;
	}
	else
	{
		rear++;
		
	}
    
	/*
	else if(rear<max-1)
	{
		rear++;
		deque[rear]=item;
		printf("exceuted2\n");
	}
	else
	{
		i=front;
		while(i<=rear)
		{
			deque[i+1]=deque[i];
			i=i+1;
		}
		deque[rear]=item;
		front=front-1;
		printf("exceuted3\n");
	
	}*/
	deque[rear]=item;
	printf("Element inserted at the rear \n");
}

int insertfront(int value)
{
	if((front==0&&rear==max-1)||(rear+1)==front)
	{
		printf("queue is full \n");	
		return 0;
	}
	if(front==-1)
	{
		front=rear=0;
	}
	else if(front==0)
	{
		front=max-1;
	}
	else
	{
		front=front-1;
	}
	/*else if(front>0)
	{
		front=front-1;
		deque[front]=value;
		printf("exceuted\n");
	}
	else
	{
		i=rear;
		while(i>=front)
		{
			deque[i+1]=deque[i];
			i=i-1;
		}
		deque[front]=value;
		rear++;
		printf("exceuted\n");
	}*/
	deque[front]=value;
	printf("Element inserted at the front \n");
}

//TO DELETE AN ELEMENT FROM CQ
int dequeue()
{
	if(front==-1)
	{
		printf("empty\n");
	}
	int data;
	data=deque[front];
	deque[front]=-1;
	if(front==rear)
	{
		front=-1;
		rear=-1;
	}
	else if(front==max-1)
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
	printf("\n1.insert at rear\n2.insert at front\n3.dispaly\n4.exit\n");
	while(1)
	{
		printf("\nenter the choice: ");
		scanf("%d",&c);
		switch(c)
		{
			case 1:
				printf("enter the element to insert at rear: ");
				scanf("%d",&item);
				insertrear(item);
				break;
			case 2:
				printf("enter the element to insert at front: ");
				scanf("%d",&item);
				insertfront(item);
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
