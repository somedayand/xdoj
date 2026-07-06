#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *compress(char *src){
    
    int cnt=1;
    int c=0;
    int len=strlen(src);
    char *map=(char*)malloc(len*2+1);
    for(int i=0;i<len;i++){
        if(src[i]==src[i+1]&&i<len-1){
            cnt++;
        }
        else{
            if(cnt<3){
                for(int j=0;j<cnt;j++){
                    map[c++]=src[i];

                }
            }
            else if(cnt<10){
                map[c++]=src[i];
                map[c++]=(cnt)+'0';
            }
            else{
                map[c++]=src[i];
                map[c++]=(cnt/10)+'0';
                map[c++]=(cnt%10)+'0';
            }
            cnt=1;
        }
    }
    map[c]='\0';
    return map;
}

int main(){
    char src[100];
    scanf("%s", src);

    char *ps=compress(src);

    puts(ps);
    free(ps);
    return 0;
}