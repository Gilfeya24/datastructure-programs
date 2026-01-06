#include<stdio.h>
int max=5;
int stack[5],top=-1,item;
int push(int stack[],int max,int item);
int pop();
int peek();
void display(int stack[],int max);
int i;


void display(int stack[],int max)
{
	printf("The elements in stack are: \n");
	if(top==-1)
	{
		printf("Stack is Empty\n");
	}
	else
	{
		for(i=top;i>=0;i--)
		{
			printf("%d\n",stack[i]);
		}
	}
}

int isFull()
{
		if(max-1==top)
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
	if(top==-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

//insert an element to stack
int push(int stack[],int max,int item)
{
	if(!isFull())
	{
		top=top+1;
		stack[top]=item;
		printf("The element inserted to the stack\n");
	}
	else
	{
		printf("Insertion not possible\n");
	}
	return 0;
}

//delete an element from the stack
int pop()
{
	int item;
	if(!isEmpty())
	{
		item=stack[top];
		top=top-1;
		printf("The element is deleted\n");
	}
	else
	{
		printf("no deletion\n");
	}
	return 0;
}

//to get the top element in stack
int peek(int stack[])
{
	int x;
	if(top==-1)
	{
		printf("The stack is empty\n");
		
	}
	else
	{
		x=stack[top];
		printf("The element in the top of the stack is :%d\n",x);	
	}
	return 0;
}

int main()
{
	int ch;
	while(1)
	{
			printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
			printf("enter the choice: ");
			scanf("%d",&ch);
			switch(ch)
			{
				case 1:
					printf("enter the element to insert: ");
					scanf("%d",&item);
					push(stack,max,item);
					break;
					
				case 2:
					pop();
					break;
					
				case 3:
					printf("peek\n");
					peek(stack);
					break;
					
				case 4:
					display(stack,max);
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
