#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node*right;
	struct node*left;
};

struct node*head=NULL;
struct node*ptr=NULL;
struct node*ptrprevnode;

void searchnode(struct node*ptr,int key);
void insertatbegin(int data);
void printlist();
void insertatlast(struct node*ptr,int item);
void deleteatbegin();
void deletelast();
void deleteatposition();

void display()
{
struct node*head=ptr;
ptr=head;
if(ptr==NULL)
{
printf("list is empty");
}
printf(" [");
while(ptr!=NULL)
{
printf("%d",ptr->data);
ptr=ptr->right;
}
printf("]");
}

void searchnode(struct node*ptr,int key)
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
ptr=ptr->right;
}
if(flag==0)
{
printf("no element");
}
else
{
int item;
struct node*newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the element to insert: ");
scanf("%d",&item);
newnode->data=item;
newnode->right=ptr->right;
newnode->left=ptr;
if(ptr->right!=NULL)
{
   ptr->right->left=newnode;
}
ptr->right=newnode;
}
}

void insertatbegin(int data)
{
struct node*newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=data;
newnode->right=head;
newnode->left=NULL;
if(head!=NULL)
{
   head->left=newnode;
}
head=newnode;
//top=head
}

void insertatlast(struct node*ptr,int item)
{
ptr=head;
struct node*newnode=(struct node*)malloc(sizeof(struct node));
if(ptr==NULL)
{
newnode->data=item;
head=newnode;
ptr=head;
ptr->right=NULL;
ptr->left=NULL;
}
else
{
while(ptr->right!=NULL)
{
ptr=ptr->right;
}
newnode->data=item;
newnode->right=NULL;
newnode->left=ptr;
ptr->right=newnode;
}
}

void deletelast()
{
ptr=head;
if(ptr==NULL)
{
printf("Empty list");
}
else if(ptr->right==NULL)
{
head=NULL;
}
else
{
while(ptr->right!=NULL)
{
ptrprevnode=ptr;
ptr=ptr->right;
}
ptrprevnode->right=NULL;
}
}

void deleteatbegin()
{
ptr=head;
if(ptr==NULL)
{
printf("Empty list");
}
else
{
ptr=ptr->right;
if(head!=NULL)
{
   head->left=NULL;
   head=ptr;
}
}
}

void deleteatposition(struct node*ptr,int pos)
{
	int i;
    ptr=head;
    if(ptr==NULL)
    {
        printf("Empty list");
        return;
    }
    for(i=0;i<pos&&ptr!=NULL;i++)
    {
        ptrprevnode=ptr;
        ptr=ptr->right;
    }
    if(ptr==NULL)
    {  
        printf("Position out of range");
        return;
    }
    if(ptr->left!=NULL)
    {
        ptrprevnode->right=ptr->right;
    }
    else
    {
        head=ptr->right;
    }
    if(ptr->right!=NULL)
    {
        ptr->right->left=ptrprevnode;
    }
    free(ptr);
}

void main()
{
while(1)
{
int ch,item,pos,key;
printf("\n1.insert at first\n2.display\n3.insertafter\n4.insert last\n5.Delete at begin\n6.Delete last\n7.delete at any position\n");
printf("enter the choice: ");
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
printf("insert after a node ,search for it");

printf("enter the keynode");
scanf("%d",&key);
searchnode(ptr,key);
break;

case 4:
printf("insert last");

printf("enter the element to insert");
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

printf("enter the position to delete:");
scanf("%d",&pos);
deleteatposition(ptr,pos);
break;

}
}
} 


