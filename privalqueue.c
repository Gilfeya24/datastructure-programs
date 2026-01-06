#include<stdio.h>
#define max 100
int pqpri[max],pqval[max],i;
int idx=-1;
int isfull()
{
	return idx==max-1;
}
int isempty()
{
	return idx==-1;
}

int enqueue(int data,int pri)
{
	if(!isfull())
	{
		idx++;
		pqval[idx]=data;
		pqpri[idx]=pri;
	}
	else
	{
		printf("full\n");
	}
}

int peek()
{
	int indexpos,maxpri;
	maxpri=-1;
	indexpos=-1;
	for(i=0;i<idx;i++)
	{
		if(maxpri<pqpri[i])
		{
			maxpri=pqpri[i];
			indexpos=i;
		}
	}
	return indexpos;
}

int dequeue()
{
	if(!isempty())
	{
	
	int indexpos;
	indexpos=peek();
	for(i=indexpos;i<idx;i++)
	{
		pqval[i]=pqval[i+1];
		pqpri[i]=pqpri[i+1];
	}
	idx--;
}
else
{
	printf("empty\n");
}
}

int main()  
{ 
    int n; 
 printf("enter the no: "); 
 scanf("%d",&n); 
 for(i=0;i<n;i++) 
 { 
  printf("enter the value: "); 
  scanf("%d",&pqval[i]); 
  printf("enter the pri: "); 
  scanf("%d",&pqpri[i]); 
  enqueue(pqval[i],pqpri[i]);
  }    
printf("Element with highest priority: %d\n", 
pqval[peek()]); 
dequeue(); 
printf("Element with highest priority after dequeue: %d\n", 
pqval[peek()]); 
return 0; 
}
