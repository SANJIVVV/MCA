#include <stdio.h>
#include <stdlib.h>
int main(void){int n;scanf("%d",&n);if(n<=0||n>1000)return 1;int *p=calloc(n,sizeof *p);if(!p)return 1;for(int i=0;i<n;i++)scanf("%d",&p[i]);int *q=realloc(p,(n+1)*sizeof *p);if(!q){free(p);return 1;}q[n]=0;free(q);puts("Memory freed");return 0;}