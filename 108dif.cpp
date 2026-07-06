#include <stdio.h>
#include <stdlib.h>
#include <cstring>
#include <ctype.h>

void solve(int sum){
    int s=0;
    for(int i=sum/2;i>=1;i--){
        if(sum%i==0){
            s=i;
            break;
        }
    }
    if(s==1){
        printf("%d", sum);
    }
    else{
        printf("%d",s);
    }
    return;
}

int main()
{
    char s[100];
    scanf("%s", s);//imp
    int len=strlen(s);
    int sum=0;
    for(int i=0;i<len;i++){
        if(isdigit(s[i])){
            sum*=10;
            sum+=s[i]-'0';
        }
    }
    if(sum==0){
        printf("0");
    }
    else solve(sum);
    return 0;    
}