#include<stdio.h>
#include<stdlib.h>
int main()
{
int i,j,n,e,u,v,adj[20][20];
printf("enter the number of vertices\n");
scanf("%d",&n);
for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
	  {
        adj[i][j]=0;
      }
  }
printf("enter the number of edges");
scanf("%d",&e);
for(i=0;i<e;i++) 
{
  printf("enter the source and destination values");
  scanf("%d %d",&u,&v);
  adj[u][v]=1;
  adj[v][u]=1;
}
printf("printing graphs\n");
for(i=0;i<n;i++)
{
  for(j=0;j<n;j++)
   {
     printf("%d",adj[i][j]);
   }
printf("\n");
}
return 0;
}
