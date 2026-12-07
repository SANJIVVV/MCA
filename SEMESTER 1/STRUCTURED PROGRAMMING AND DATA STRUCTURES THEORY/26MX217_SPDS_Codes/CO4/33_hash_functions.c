#include <stdio.h>
int main(void){int key,size;scanf("%d%d",&key,&size);if(size<=0)return 1;printf("Division hash=%d\n",((key%size)+size)%size);return 0;}