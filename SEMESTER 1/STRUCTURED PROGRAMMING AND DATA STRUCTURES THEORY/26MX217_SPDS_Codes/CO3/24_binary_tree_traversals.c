#include <stdio.h>
struct Node{int d;struct Node*l,*r;};void in(struct Node*p){if(p){in(p->l);printf("%d ",p->d);in(p->r);}}void pre(struct Node*p){if(p){printf("%d ",p->d);pre(p->l);pre(p->r);}}void post(struct Node*p){if(p){post(p->l);post(p->r);printf("%d ",p->d);}}
int main(void){struct Node a={1,0,0},b={3,0,0},r={2,&a,&b};in(&r);puts("");pre(&r);puts("");post(&r);return 0;}