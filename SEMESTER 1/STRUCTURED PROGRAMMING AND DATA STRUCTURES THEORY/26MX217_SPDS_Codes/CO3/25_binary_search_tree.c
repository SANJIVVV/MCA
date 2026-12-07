#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};struct Node*add(struct Node*p,int x){if(!p){p=malloc(sizeof *p);if(!p)exit(1);p->d=x;p->l=p->r=NULL;}else if(x<p->d)p->l=add(p->l,x);else if(x>p->d)p->r=add(p->r,x);return p;}int find(struct Node*p,int x){if(!p)return 0;if(p->d==x)return 1;return x<p->d?find(p->l,x):find(p->r,x);}
int main(void){struct Node*r=NULL;int x;r=add(r,8);r=add(r,4);r=add(r,12);scanf("%d",&x);puts(find(r,x)?"Found":"Not found");return 0;}