#include <stdio.h>
#include <string.h>
int main(void){char a[100],b[100];scanf("%99s%99s",a,b);printf("Length=%zu\n",strlen(a));strcpy(b,a);printf("Copy=%s Compare=%d\n",b,strcmp(a,b));strcat(a,b);printf("Join=%s\n",a);return 0;}