#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct node
{
	int coff;
	int exp;
	struct node *next;
}*poly=NULL;

void create()
{
	struct node *t,*last=NULL;
	int num,i;
	printf("enter the no.of terms: ");
	scanf("%d",&num);
	for(i=0;i<num;i++)
	{
		t=(struct node*)malloc(sizeof(struct node));
		scanf("%d %d",&t->coff,&t->exp);
		t->next=NULL;
	
	if(poly==NULL)
	{
		poly=last=t;
		t->next=NULL;
		
	}
	else
	{
		last->next=t;
		last=t;
		
	}
}

	
}

void display(struct node *p)
{
	printf("%dx^%d ",p->coff,p->exp);
	p=p->next;
	while(p)
	{
	printf("%dx^%d ",p->coff,p->exp);
	p=p->next;
		
	}
	printf("\n");
}
long eval(struct node *p,int x)
{
	long val=0;
	while(p)
	{
		val+=p->coff*pow(x,p->exp);
		p=p->next;
	}
	return val;
}

int main()
{
	int x,res;
	create();
	display(poly);
	printf("enter the value of x: ");
	scanf("%d",&x);
	res=eval(poly,x);
	printf("%d",res);
	return 0;
}
