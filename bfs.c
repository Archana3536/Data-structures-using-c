#include<stdio.h>
#define MAX 100
int vertices;
int adj[MAX][MAX];
int adjSize[MAX];


void bfs(int s)
{
	int i;
	int visited[MAX]={0};
    int queue[MAX];
	int front=0,rear=0;
	
	visited[s]=1;
	queue[rear++]=s;
	
	while(front,rear)
	{
		int u=queue[front++];
		printf("%d ",u);
		
		for(i=0; i<adjSize[u]; i++)
		{
			int v=adj[u][i];
			if(!visited[v])
			{
				visited[v]=1;
				queue[rear++]=v;
			}
		}
	}
}
int main()
{
	vertices=5;

	
	adj[0][0]=1; adj[0][1]=2; adjSize[0]=2;
	adj[1][0]=3; adj[1][1]=5; adjSize[0]=2;
	adj[2][0]=4; adjSize[2]=1;
	adj[3][0]=0; adjSize[3]=1;
	adj[4][0]=0; adjSize[4]=1;
	
	printf("BFS Traversal:");
	bfs(0);
	
	return 0;
}
