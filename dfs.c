#include<stdio.h>
#define MAX 50
int vertices;
int adj[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;

/*Push operation*/
void push(int x)
{
	stack[++top]=x;
}
int pop()
{
	return stack[top--];
}
void dfs(int s)
{
	int i,u;
	for(i=0;i<vertices;i++)
	  visited[i]=0;
	push(s);
	while(top!=-1)
	{
		u=pop();
		if(!visited[u])
		{
			visited[u]=1;
			printf("%d",u);
		    for(i=vertices-1;i>=0;i--)
		    {
			   if(adj[u][i]==1 && !visited[i])
			   {
			   	 push(i);
			   }
		    }
		}
	}
}
/*main function*/
int main()
{
	int i,j,start;
	printf("Enter number of vertices:");
	scanf("%d",&vertices);
	
	printf("enter adjacency matrix:\n");
	for(i=0;i<vertices;i++){
		for(j=0;j<vertices;j++)
		{
			scanf("%d",&adj[i][j]);
		}
	}
	printf("enter starting vertex:");
	scanf("%d",&start);
	printf("dfs traversal ");
	dfs(start);
	return 0;
}
