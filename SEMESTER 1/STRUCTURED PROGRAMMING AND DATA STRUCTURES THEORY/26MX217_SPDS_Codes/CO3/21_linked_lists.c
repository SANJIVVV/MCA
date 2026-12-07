#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL;for(int i=1;i<=3;i++){struct Node*p=malloc(sizeof *p);if(!p)return 1;p->data=i*10;p->next=NULL;if(!h)h=p;else t->next=p;t=p;}for(struct Node*p=h;p;p=p->next)printf("%d ",p->data);while(h){struct Node*x=h;h=h->next;free(x);}return 0;}