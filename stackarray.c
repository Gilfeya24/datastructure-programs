#include<stdio.h>
top=-1;
int max=5,i,item;
int stack[5];

int isfull()
{
	if(top==max-1)
	{
		return 1;
	}
	else 
	{
		return 0;
	}
}

int isempty()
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

int push(int item)
{
	if(!isfull())
	{
		top=top+1;
		stack[top]=item;
		printf("inserted\n");
	}
	else
	{
		printf("full\n");
	}
}

int pop()
{
	if(!isempty())
	{
		item=stack[top];
		top=top-1;
		printf("popped\n");
	}
	else
	{
		printf("empty\n");
	}
}

int display()
{
	if(top==-1)
	{
		printf("empty\n");
		
	}
	else
	{
		for(i=top;i>=0;i--)
		{
			printf("%d ",stack[i]);
		}
	}
}

int peek()
{
	if(top==-1)
	{
		printf("empty\n");
	}
	else
	{
		printf("%d ",stack[top]);
	}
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
     printf("enter:"); 
     scanf("%d",&item); 
     push(item); 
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

