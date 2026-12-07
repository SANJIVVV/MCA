#include <stdio.h>
int g[4][4]={{0,1,1,0},{1,0,0,1},{1,0,0,1},{0,1,1,0}},seen[4];void dfs(int u){seen[u]=1;printf("%d ",u);for(int v=0;v<4;v++)if(g[u][v]&&!seen[v])dfs(v);}
int main(void){dfs(0);return 0;}