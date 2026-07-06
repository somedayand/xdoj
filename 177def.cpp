#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char str[100];
    int n;
    gets(str);//for gets
    int i=0;
    while(str[i]!='\0'){
        n+=(unsigned char)str[i];
        i++;
    }
    printf("%d",n%256);//如果你写 printf("%x", n); —— n 就以 十六进制 示人。
    return 0;
}