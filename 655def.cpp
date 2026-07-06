#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main()
{
    int n;
    scanf("%d",&n);
    char *str[n];
    char *temp;
    for(int i=0;i<n;i++){
        str[i]=(char*)malloc(sizeof(char)*100);
        scanf("%s",str[i]);
        if(isalpha(str[i][0])){
            printf("%c",toupper(str[i][0]));
        }else{
            printf("%c",str[i][0]);
        }
    }
}