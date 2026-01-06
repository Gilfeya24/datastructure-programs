#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *rear=NULL;
struct node *front=NULL;

int display()
{
	struct node *temp=front;
	if(temp==NULL)
	{
		printf("empty\n'");
		return 0;
		
	}
	while(temp)
	{
		printf("%d ",temp->data);
		temp=temp->next;
	}
}

int enqueue(int data)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=NULL;
	if(front==NULL&&rear==NULL)
	{
		rear=newnode;
		front=newnode;
	}
	else
	{
		rear->next=newnode;
		rear=newnode;
	}
}

int dequeue()
{
	if(front==NULL)
	{
		printf("empty\n");
	}
	else
	{
	struct node *temp=front;
	temp=temp->next;
	front=front->next;
	if(front==NULL)
	{
		rear=NULL;
	}
}
}
int peek() 
{ 
if(front==NULL&&rear==NULL) 
{ 
printf("empty\n");
} 
else 
{ 
return front->data;
} 
} 
int main() 
{ 

int choice,item,res; 
printf("\n1.DISPLAY\n2.ENQUEUE\n3.DEQUEUE\n4.PEEk\n5.EXIT\n"); 
while(1) 
{ 
printf("\nenter the choice: "); 
scanf("%d",&choice); 
switch(choice) 
{ 
case 1: 
display(); 
    break; 
   case 2: 
    printf("enter the item to inserted: "); 
    scanf("%d",&item); 
    enqueue(item); 
    break; 
   case 3: 
    dequeue(); 
    break; 
   case 4: 
    res=peek(); 
    printf("front element is: %d\n",res); 
    break; 
case 5: 
    return 0; 
    break; 
   default: 
    printf("invalid choice\n"); 
    break; 
  } 
 } 
 } 
 

