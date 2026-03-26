#include <stdio.h>
#include <stdbool.h>
#define MAX_VERTICES 100

int adj [MAX_VERTICES][MAX_VERTICES];
bool visited [MAX_VERTICES];
int vertices;

void DFS (int vertex){
	visited[vertex]=true;
	printf("%d",vertex);
	for (int i =0; i<vertices; i++){
	if(adj[vertex][i]==1 && visited[i]){
	DFS (i);
}	
}
}

int main() {
	int edges,u,v;
	printf("Enter number of vertices :");
	scanf("%d", &vertices);
	for(int i=0; i<vertices; i++){
	for(int j=0; j<vertices; j++){
     adj[i][j]=0;
     }
     }
	printf("Enter number of edges :");
	scanf("%d", &edges);
	
for(int i=0; i<edges; i++){
printf("Enter edge (u,v):");
scanf("%d %d", &u,&v);
adj[u][v]=1;
adj[v][u]=1;
}

for(int i=0; i<vertices;i++){
visited[i]=false;
}

printf("DFS traversal starting from vertex 0:");
DFS(0);
return 0;
}
     
