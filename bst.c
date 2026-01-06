#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *left;
	struct node *right;
};
struct node *root=NULL;

struct node *createnode(int item)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("empty\n");
		exit(1);
	}
	newnode->data=item;
	newnode->left=NULL;
	newnode->right=NULL;
	return newnode;
}

int insertlevelorder(struct node *root,int item)
{
	if(root==NULL)
	{
		root=createnode(item);
		return 0;
	}
	struct node **queue=(struct node**)malloc(100*sizeof(struct node*));
	int rear,front;
	rear=front=0;
	queue[rear++]=root;
	while(front<rear)
	{
		struct node *tempnode=queue[front++];
		if(tempnode->left==NULL)
		{
			tempnode->left=createnode(item);
			break;
		}
		else
		{
			queue[rear++]=tempnode->left;
		}
		if(tempnode->right==NULL)
		{
			tempnode->right=createnode(item);
			break;
		}
		else
		{
			queue[rear++]=tempnode->right;
		}
	}
	printf("ok\n");
}

int levelordertraversal(struct node *root)
{
	int rear,front;
	front=rear=0;
	struct node **queue=(struct node**)malloc(100*sizeof(struct node*));
	queue[rear++]=root;
	while(front<rear)
	{
		struct node *tempnode=queue[front++];
		printf("%d  ",tempnode->data);
		if(tempnode->left!=NULL)
		{
			queue[rear++]=tempnode->left;
		}
		if(tempnode->right!=NULL)
		{
			queue[rear++]=tempnode->right;
		}
	}
	printf("\n");
}

int preorder(struct node *root)
{
	if(root==NULL)
	{
		return 0;
	}
	printf("%d ",root->data);
	preorder(root->left);
	preorder(root->right);
}

int inorder(struct node *root)
{
	if(root==NULL)
	{
		return 0;
	}
	
	inorder(root->left);
	printf("%d ",root->data);
	inorder(root->right);
}

int postorder(struct node *root)
{
	if(root==NULL)
	{
		return 0;
	}
	
	postorder(root->left);
	postorder(root->right);
	printf("%d ",root->data);
}

int main()
{
	int choice,item;
	printf("enter the element in root node: ");
	scanf("%d",&item);
	
	struct node *root=createnode(item);
	
	printf("1.insert level order traversal\n2level order traversal\n3.preorder\n4.inorder\n5.postorder\n6.exit\n");
	while(1)
	{
		printf("\nenter you choice  ");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:
				printf("enter the item to insert: ");
				scanf("%d",&item);
				insertlevelorder(root,item);
				break;
			case 2:
				levelordertraversal(root);
				break;
			case 3:
				printf("\npreorder traversal\n");
				preorder(root);
				break;
			case 4:
				printf("\ninorder traversal\n");
				inorder(root);
				break;
			case 5:
				printf("\npostorder traversal\n");
				postorder(root);
				break;
			case 6:
				return 0;
				break;
			default:
				printf("invalid choice\n");
				
		}
	}
}
