#include <stdio.h>
#include <string.h>
int main(void){char names[3][20]={"total","count","average"},key[20];scanf("%19s",key);for(int i=0;i<3;i++)if(strcmp(names[i],key)==0){printf("Index=%d\n",i);return 0;}puts("Not found");return 0;}