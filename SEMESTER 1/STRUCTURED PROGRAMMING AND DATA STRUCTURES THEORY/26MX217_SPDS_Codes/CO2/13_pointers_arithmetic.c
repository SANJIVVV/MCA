#include <stdio.h>
int main(void){int a[]={10,20,30};int *p=a;for(int i=0;i<3;i++)printf("%d ",*(p+i));return 0;}