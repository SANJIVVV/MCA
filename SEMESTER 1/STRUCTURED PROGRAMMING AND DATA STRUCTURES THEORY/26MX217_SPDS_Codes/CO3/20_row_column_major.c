#include <stdio.h>
int main(void){int base,w,r,c,i,j;scanf("%d%d%d%d%d%d",&base,&w,&r,&c,&i,&j);printf("Row=%d\nColumn=%d\n",base+w*(i*c+j),base+w*(j*r+i));return 0;}