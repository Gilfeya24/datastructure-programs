#include<stdio.h>
int queue[100];
int max=100,item,i;
int front=-1,rear=-1;

int isempty()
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

int isfull()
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

int enqueue(int item)
{
	if(!isfull())
	{
		if(front==-1)
		{
			front=0;
		}
		rear++;
		queue[rear]=item;
		printf("inserted\n");
	}
	else
	{
		printf("full\n");
	}
}

int dequeue()
{
	if(!isempty())
	{
		item=queue[front];
		front++;
		printf("deleted\n");
	}
	else
	{
		printf("empty\n");
	}
}

int peek()
{
	if(front==-1&&rear==-1||front>rear)
	{
		printf("empty\n");
	}
	else
	{
		printf("%d ",queue[front]);
	}
}

int display()
{
	if(rear==-1&&front==-1||front>rear)
	{
		printf("empty\n");
	}
	else
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d ",queue[i]);
		}
	}
}

int main() 
{ 


int choice,item; 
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
    enqueue(item); 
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

