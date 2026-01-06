#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define max 50

typedef struct grapht
{
	int v;
	bool adj[max][max];
}graph;

graph *creategraph(int v)
{
	graph *g=malloc(sizeof(graph));
	g->v=v;
	int i,j;
	for(i=0;i<v;i++)
	{
		for(j=0;j<v;j++)
		{
			g->adj[i][j]=false;
		}
	}
	return g;
}

void destroy(graph *g)
{
	free(g);
}

void addedge(graph *g,int v,int w)
{
	g->adj[v][w]=true;
}

void bfs(graph *g,int s)
{
	int i,front,rear,adjacent;
	bool visited[max];
	for(i=0;i<g->v;i++)
	{
		visited[i]=false;
	}
	int queue[max];
	front=rear=0;
	visited[s]=true;
	queue[rear++]=s;
	while(front!=rear)
	{
		s=queue[front++];
		printf("%d  ",s);
		for(adjacent=0;adjacent<g->v;adjacent++)
		{
			if(g->adj[s][adjacent]&&!visited[adjacent])
			{
				visited[adjacent]=true;
				queue[rear++]=adjacent;
			}
		}
	}
}
int main()
{
	graph *g=creategraph(4);
	addedge(g,0,1);
	addedge(g,0,2);
	addedge(g,1,2);
	addedge(g,2,0);
	addedge(g,2,3);
	addedge(g,3,3);
	
	printf("bfs traversal\n");
	bfs(g,2);
	destroy(g);
}
