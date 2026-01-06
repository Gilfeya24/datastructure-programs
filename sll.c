#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};

struct node*head=NULL;
struct node*ptr=NULL;
struct node*ptrprevnode;

void display()
{
	struct node*ptr=head;
	if(ptr==NULL)
	{
		printf("list empty");
	}
	printf("\n[");
	while(ptr!=NULL)
	{
		printf("%d\t",ptr->data);
		ptr=ptr->next;
	}
	printf("]\n");
}
//insert element at the begin
void insertatbegin(int data)
{
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=head;
	head=newnode;

}
//insert element at a position
void insertafteranode(struct node*ptr,int key)
{
	int flag=0;
	ptr=head;
	while(flag==0&&ptr!=NULL)
	{
		if(ptr->data==key)
		{
			flag=1;
			break;
		}
		ptr=ptr->next;
	}
	if(flag==0)
	{
		printf("no element\n");
	}
	else
	{
		int item;
		struct node*newnode=(struct node*)malloc(sizeof(struct node));
		printf("enter the element to insert: ");
		scanf("%d",&item);
		newnode->data=item;
		newnode->next=ptr->next;
		ptr->next=newnode;
	}
}
//insert element at last
void insertatlast(struct node*ptr,int item)
{
	ptr=head;
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	if(ptr==NULL)
	{
		newnode->data=item;
		head=newnode;
		ptr=head;
		ptr->next=NULL;
	}
	else
	{
		while(ptr->next!=NULL)
		{
			ptr=ptr->next;
		}
		newnode->data=item;
		newnode->next=NULL;
		ptr->next=newnode;
	}
}
//delete element from last
int deletelast()
{
	ptr=head;
	if(ptr==NULL)
	{
		printf("Empty list");
		return 0;
	}
	else if(ptr->next==NULL)
	{
		head=NULL;
	}
	else
	{
		while(ptr->next!=NULL)
		{
			ptrprevnode=ptr;
			ptr=ptr->next;
		}
		ptrprevnode->next=NULL;
	}
	printf("element is deleted from last\n");
}
//deleye element from begin
int deleteatbegin()
{
	ptr=head;
	if(ptr==NULL)
	{	
		printf("Empty list");
		return 0;
	}
	else
	{
		ptr=ptr->next;
		head=ptr;
	}
	printf("element is deleted from begin\n ");
}
//delete element at a position
int deleteafteranode(int key)
{
	struct node *ptr=head;
	while(ptr!=NULL&&ptr->data!=key)
	{
		ptr=ptr->next;
	}
	if(ptr==NULL||ptr->next==NULL)
	{
		printf("no element\n ");
		return 0;
	}
	else
	{
	struct node *temp=ptr->next;
	ptr->next=temp->next;
	free(temp);
	printf("element deleted\n");
	}
	
}

int main()
{
	int ch,item,key;
	printf("1.display\n2.insert at first\n3.insertafter\n4.insert last\n5.Delete at begin\n6.Delete last\n7.delete after a node\n8.exit\n");
	while(1)
	{	
		printf("\nenter the choice; ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("Linked list");
				display();
				break;
			case 2:
				printf("enter the element to insert");
				scanf("%d",&item);
				insertatbegin(item);
				break;
			case 3:
				printf("enter the keynode");
				scanf("%d",&key);
				insertafteranode(ptr,key);
				break;
			case 4:
				printf("enter the element to insert: ");
				scanf("%d",&item);
				insertatlast(ptr,item);
				break;
			case 5:
				deleteatbegin();
				break;
			case 6:
				deletelast();
				break;
			case 7:
				printf("enter the keynode: ");
				scanf("%d",&key);
				deleteafteranode(key);
				
				break;
			case 8:
				return 0;

			default:
				printf("invalid choice");
}
}
} 


