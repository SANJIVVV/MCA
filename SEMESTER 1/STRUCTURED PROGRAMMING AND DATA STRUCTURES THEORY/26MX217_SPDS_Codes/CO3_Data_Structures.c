/* 26MX217 | CO3: Linear and Non-Linear Data Structures
Topics: ADT/complexity, linked list, stack, queue, trees/BST, heaps, graphs. */
#include <stdio.h>
#include <stdlib.h>
#define MAX 8
struct Node { int data; struct Node *next; };
int main(void) {
    struct Node *head=NULL,*tail=NULL;
    for(int x=1;x<=3;x++){struct Node*p=malloc(sizeof *p);if(!p)return 1;
        p->data=x;p->next=NULL;if(!head)head=p;else tail->next=p;tail=p;}
    for(struct Node*p=head;p;p=p->next)printf("%d ",p->data);
    while(head){struct Node*t=head;head=head->next;free(t);}
    int stack[MAX],top=-1; stack[++top]=10;stack[++top]=20;printf("\npop=%d",stack[top--]);
    int q[MAX],front=0,rear=0;q[rear++]=7;printf("\nqueue=%d",q[front++]);
    int heap[]={90,60,70,20,30};printf("\nheap root=%d",heap[0]);
    int graph[3][3]={{0,1,1},{1,0,0},{1,0,0}};
    printf("\nBFS start vertex 0: ");
    int seen[3]={1,0,0},queue[3],f=0,r=0;queue[r++]=0;
    while(f<r){int u=queue[f++];printf("%d ",u);for(int v=0;v<3;v++)
        if(graph[u][v]&&!seen[v]){seen[v]=1;queue[r++]=v;}}
    return 0;
}