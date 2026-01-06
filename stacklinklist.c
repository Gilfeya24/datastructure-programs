#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL;
struct node *top=NULL;

void display()
{
	struct node *top=head;
	if(top==NULL)
	{
		printf("Stack is empty\n");
	}
	while(top!=NULL)
	{
		printf("%d\t",top->data);
		top=top->next;
		
	}
	printf("\n");
}
	

int push(int item)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->next=head;
	head=newnode;
	top=newnode;
	printf("element inserted\n");
	
}

int pop()
{
	top=head;
	if(top==NULL)
	{
		printf("stack is empty\n");
	}
	else
	{
		top=top->next;
		head=top;
		printf("The item is deleted from top\n");
	}
}

int peek()
{
	top=head;
	if(top==NULL)
	{
		printf("stack is empty\n");
	}
	else
	{
		return top->data;
	}
}
	

int main()
{
	int choice,item,res;
	printf("\n1.DISPLAY\n2.PUSH\n3.POP\n4.PEEK\n5.EXIT\n");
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
				push(item);
				break;
			case 3:
				pop();
				break;
			case 4:
				res=peek();
				printf("top element is: %d\n",res);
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
