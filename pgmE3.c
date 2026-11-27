#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int graph[MAX][MAX];
int visited[MAX];
int n;

void dfs(int vertex){
  visited[vertex]=1;
  printf("%d",vertex);

  for(int v=0;v<n;v++){
    if(graph[vertex][v]&&!visited[v]){
     dfs(v);
}
}
}
int main(){
   printf("enter number of vertices:");
   scanf("%d",&n);
    
   printf("enter the adjacency matrix:\n");
   for(int i=0;i<n;i++) {
      for(int j=0;j<n;j++) {
          scanf("%d",&graph[i][j]);
}
}
int start;
printf("enter the starting vertex:");
scanf("%d",&start);

printf("dfs traversal:");
dfs(start);
printf("\n");

return 0;
}
