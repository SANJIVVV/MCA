#include <stdio.h>
#include <string.h>
int main(void){char s[100];scanf("%99s",s);int i=0,j=(int)strlen(s)-1;while(i<j)if(s[i++]!=s[j--]){puts("Not palindrome");return 0;}puts("Palindrome");return 0;}