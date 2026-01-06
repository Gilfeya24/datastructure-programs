#include<stdio.h>
#include<stdlib.h>
struct node
{
	char carry;
	struct node *next;
};
struct node *head=NULL;
struct node *ptr=NULL; 
struct node *ptrprevnode;
void insertatfirst(int data);
void insertatlast(int data);
void printlist();

void printlist()
{
	struct node *ptr=head;
	if(ptr==NULL)
	{
		printf("carriage empty\n");
	}
	printf("[");
	while(ptr!=NULL)
	{
		printf("%c ",ptr->carry);
		ptr=ptr->next;
		
	}
	printf("]\n");
}

/*void insert(char data)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=head;
	head=newnode;
}*/

void insert(char item)
{
	ptr=head;
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	if(ptr==NULL)
	{
		newnode->carry=item;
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
		newnode->carry=item;
		newnode->next=NULL;
		ptr->next=newnode;
	}
	printf("carriage inserted\n");
}

int insertatmiddle(struct node* head,char item)
{
	int count,mid,i;
	count=0;
	ptr=head;
	while(ptr!=NULL)
	{
		ptr=ptr->next;
		count=count+1;
	}
	mid=count/2;
	mid=mid-1;
	ptr=head;
	for(i=0;i<mid;i++)
	{
		ptr=ptr->next;
	}
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->carry=item;
	newnode->next=ptr->next;
	ptr->next=newnode;
	printf("carriage inserted\n");
}

void delete()
{
ptr=head;
if(ptr==NULL)
{
printf("No carriages present.\n");
}
else if(ptr->next==NULL)
{
head->next=NULL;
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
printf("carriage deleted\n");
}

void deleteatmiddle(struct node *ptr)
{
int count=0,mid,i;
ptr=head;
while(ptr!=NULL)
{
ptr=ptr->next;
count++;
}
mid=count/2;
ptr=head;
for(i=0;i<mid;i++)
{
ptrprevnode=ptr;
ptr=ptr->next;
}
ptrprevnode->next = ptr->next;
printf("carriage deleted\n");
}

void search(struct node *ptr,int key)
{
 int flag,count;
 flag=0;
 count=0;
 ptr=head;
 while(flag==0 && ptr!=NULL)
 {
 	count=count+1;
     if(ptr->carry==key)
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
 	printf("carriage %c present at %d\n",key,count);
 }
}

int main()
{
	int choice;
	char item,key;
	printf("\n1.display\n2.insert\n3.insert at middle\n4.delete \n5.delete at middle\n6.search carriage\n7.exit\n");
	while(1)
	{
		
		printf("enter your choice: ");
		scanf("%d",&choice);
		switch(choice)
		{
			
			case 1:
				printlist();
				break;
			case 2:
				printf("enter the item to insert");
				scanf("%s",&item);
				insert(item);
				break;
			case 3:
				printf("enter the element to insert: ");
				scanf("%s",&item);
				insertatmiddle(ptr,item);
				break;
			case 4:
				delete();
				break;
			case 5:
				deleteatmiddle(ptr);
				break;
			case 6:
				printf("enter the key: ");
				scanf("%s",&key);
				search(ptr,key);
				break;
			case 7:
				return 0;
				break;
			default:
				printf("invalid choice\n");
				break;
		}
	}
}
