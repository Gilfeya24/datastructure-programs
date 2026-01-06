#include<stdio.h>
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
		}
	}
}
