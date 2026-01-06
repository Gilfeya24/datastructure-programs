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
struct node*next=NULL;
struct node*ptrprevnode;
void insertatbegin(int item);
void searchnode(struct node*ptr,int key);
void insertatlast(struct node*ptr,int item);
void printlist();
void deleteatbegin();
void deleteatlast();
void deletebtw(struct node*ptr,int key);
void nodebefore(struct node*ptr,int k);
	
	
void insertatbegin(int item)
{
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
    	{
       	printf("Insertion failed");
      	}
else
      	{
      	if(head==NULL)
      	        {
      		head=newnode;
      		newnode->right=NULL;
      		newnode->left=head;
      		newnode->data=item;
      	        }
      	else
      	        {
      		ptr=head;
      		newnode->right=ptr;
      		newnode->left=head;
      		ptr->left=newnode;
    		newnode->data=item;
      		head=newnode;
      	        }
      	}
}
	
	
void main()
{
	int ch,item,c,h,key;
	while(1)
	{
		printf("1.display\n2.inserton\n3.delete\n4.exit\n");
		printf("enter the choice");
		scanf("%d",&ch);
			
		switch(ch)
		{
		
			case 1:
			printf("linked list is");
			printlist();
			break;
			
			case 2:
			printf("1.at front\n2.after node\n3.at last\n");
			printf("enter the choice\n");
			scanf("%d",&c);
				
			switch(c)
			{
				case 1:
				printf("enter the element to insert\n");
				scanf("%d",&item);
				insertatbegin(item);
				break;
				
				case 2:
			
				printf("enter the node to search to enter b/w nodes\n");
				scanf("%d",&key);
				searchnode(ptr,key);
				break;
				
				
				
				case 3:
				printf(" insert at last\n");
				printf("enter the element to insert\n");
				scanf("%d",&item);
				insertatlast(ptr,item);
				break;
				
			}
		      break;
		     
		     case 3:
		   
		    printf("1.at front\n2.between\n3.last\n");
		    printf("enter the choice\n");
		    scanf("%d",&h);
				
		    switch(h)
		    {
			  case 1:
			  deleteatbegin();
		  	  break;
						
			  case 2:
			  
			  printf("enter the node to search\n");
			  scanf("%d",&key);
			  deletebtw(ptr,key);
			  break;
						
			  case 3:
			  deleteatlast();
			  break;
		      }	
		    break;
				
		    case 4:
		    exit(0);
		    break;
		      
		}
	}
}


void printlist()
{
struct node*ptr=head;	
if(ptr==NULL)
	{
      	printf("empty");
	}
else
	{
	printf("\n[");
    	while(ptr->right!=NULL)
		{
	      	printf("%d\t",ptr->data);
	      	ptr=ptr->right;
		}
      	printf("]\n");
	}
}
void searchnode(struct node*ptr,int key)
{	
	int f=0;
	ptr=head;
	while(f==0&&ptr->right!=NULL)
    {
    	if(ptr->data==key)
    	{
    		f=1;
    		break;
		}
      ptr=ptr->right;
    }
    if(f==0)
    {
    	printf("no key\n");
    	return 0;
	}
	else
	{
		int item;
		struct node*newnode=(struct node*)malloc(sizeof(struct node));
		printf("enter the elements to insert\n");
		scanf("%d",&item);
		next=ptr->right;
		ptr->right=newnode;
		newnode->left=ptr;
		newnode->data=item;
		newnode->right=next;
		next->left=newnode;
	} 
}
void insertatlast(struct node*ptr,int item)
{
	ptr=head;
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	if(ptr->right==NULL)
    {
      newnode->data=item;
      head=newnode;
      ptr->right=NULL;		
    }
	else
    {
      while(ptr->right!=NULL)
    	{
	    	ptr=ptr->right;
	    }
      newnode->data=item;
      ptr->right=newnode;
      newnode->left=ptr;
      newnode->right=NULL;
      
      }
}
void deleteatbegin()
{
ptr=head;
if(ptr==NULL)
      {
      printf("empty list");
      }
else
      {
      next=ptr->right;
      ptr->right=next;
      next->left=NULL;
      head=next;
      }
}
void deleteatlast()
{
ptr=head;
if(ptr==NULL)
      {
      printf("list empty");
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
void deletebtw(struct node*ptr,int key)
{
int f=0;
ptr=head;
while(f==0&&ptr!=NULL)
      {
      if(ptr->data==key)
	      {
	      f=1;
	      break;
	      }
	      ptr=ptr->right;
      }
if(f==0)
{
printf("no elements\n");
}
else
{	 
ptrprevnode=ptr;
ptr=ptr->right;
}
ptrprevnode->right=ptr->right;
}
			
