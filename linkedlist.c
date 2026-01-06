#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL;
struct node *ptr=NULL;
void insertatfirst(int data);
void insertatlast(int data);
void printlist();

void printlist()
{
	struct node *ptr=head;
	if(ptr==NULL)
	{
		printf("empty\n");
	}
	printf("[");
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
		
	}
	printf("]\n");
}

void insertatfirst(int data)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=head;
	head=newnode;
}

void insertatlast(int data)
{
	ptr=head;
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	if(ptr==NULL)
	{
		newnode->data=data;
		head=newnode;
		ptr=head;	
		ptr->next=NULL;
	}
	else
	{
		while(ptr->next!=0)
		{
			ptr=ptr->next;
		}
		newnode->data=data;
		newnode->next=NULL;
		ptr->next=newnode;
	}
}

int insertinbetween(struct node* head,int item,int key)
{
	struct node* ptr=head;
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	while(ptr!=NULL)
	{
		if(ptr->data==key)
		{
			break;
			//ptr=ptr->next;
		}
		ptr=ptr->next;
	}	
	if(ptr==NULL)
	{
		return head;
		
		
	}
	newnode->data=item;
	
	newnode->next=ptr->next;
	ptr->next=newnode;
	/*else
	{
		ptr=head;
		while(ptr->data!=key&&ptr->next!=NULL)
		{
			ptr=ptr->next;
			
		}
		if(ptr->next==NULL)
		{
			printf("key not presnt\n");
		}
		else
		{
			newnode->next=ptr->next;
			newnode->data=item;
			ptr->next=newnode;
		}
	}*/
}

int main()
{
	int choice,data,key;
	while(1)
	{
		
		printf("enter your choice: ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				
				printf("enter the item to insert");
				scanf("%d",&data);
				insertatfirst(data);
				break;
			case 2:
				printlist();
				break;
			case 3:
				printf("enter the element to insert: ");
				scanf("%d",&data);
				insertatlast(data);
				break;
			case 4:
				printf("enter the element to insert: ");
				scanf("%d",&data);
				printf("enter the key: ");
				scanf("%d",&key);
				insertinbetween(head,data,key);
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
