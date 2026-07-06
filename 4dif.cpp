#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void solve(){
    char m[100][20];
    char n[20];
    int cnt=0;
    while(scanf("%s",n)!=EOF){
        if(n[0]=='-'){
            strcpy(m[cnt],n);
            cnt++;
        }
    }
    for(int i=0;i<cnt-1;i++){
        for(int j=i+1;j<cnt;j++){
            if(strcmp(m[i],m[j])>0){
                char temp[255];
                strcpy(temp,m[i]);
                strcpy(m[i],m[j]);
                strcpy(m[j],temp);
            }
        }
    }
    if(cnt==0){
        printf("no");
        return;
    }
    for(int i=0;i<cnt;i++){
        if(i==0||strcmp(m[i],m[i-1])!=0){
            printf("%s ",m[i]);
        }
    }
    return;
}

int main(){
    solve();
    return 0;
}