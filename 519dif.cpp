#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void solve(){
    char a[100][20];
    int i=0;
    while(scanf("%s",a[i])==1){
        //strcpy(a[i],&str);zifuchuan only 问题：str 只是一个单独的字符（char），而 strcpy 函数要求参数必须是以 \0 结尾的字符串。
        i++;
    }
    for(int j=i-1;j>=0;j--){
        printf("%s",a[j]);
        if(j>0){
            printf(" ");
        }
    }
    return;
}

int main(){
    solve();
    return 0;
}
