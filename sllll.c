#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node
{
	int data;
	struct node*next;
};

struct node *ptr=NULL;
struct node *head=NULL;

int display()
{
	struct node *ptr=head;
	if(ptr==NULL)
	{
		printf("empty\n");
	}
	
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}

}

int insertbegin(int item)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->next=head;
	head=newnode;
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
				insertbegin(item);
				break;
	}
	}
}
