#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main()
{
    char line[101];
    char words[100][9];
    int cnt = 0;

    fgets(line,sizeof(line),stdin);
    char *token = strtok(line," ");//split the string
    while(token!=NULL){
        if(strlen(token)>0){
            strcpy(words[cnt],token);
            cnt++;
        }
        token = strtok(NULL," ");//split
    }
    if(cnt==0){
        printf("0\n");
        return 0;
    }
    char longest[9];
    strcpy(longest,words[0]);
    char biggest[9];
    strcpy(biggest,words[0]);
    for(int i=0;i<cnt;i++){
        if(strlen(longest)<strlen(words[i])){
            strcpy(longest,words[i]);
        }
        if(strcmp(biggest,words[i])<0){
            strcpy(biggest,words[i]);
        }
    }
    printf("%d %s %s\n",cnt,biggest,longest);
    return 0;
}
