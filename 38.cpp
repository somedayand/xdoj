#include <stdio.h>

void solve(){
    int n;
    scanf("%d", &n);
    int m=n;
    int s=0;
    int sum=0;
    while(n>0){
        s*=10;
        sum+=n%10;
        s+=n%10;
        n/=10;
    }
    if(s==m){
        printf("%d\n", sum);
    }
    else{
        printf("no\n");
    }
    return;
}

int main(){
    solve();
    return 0;
}