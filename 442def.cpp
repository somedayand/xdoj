#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void solve()
{
    char c[200],c1,c2;
    int k;
    scanf("%d",&k);
    int cnt=0;
    scanf("%s %c %c",c,&c1,&c2);
    for(int i=0;i<strlen(c)-k+1;i++){
        for(int j=i+k-1;j<strlen(c);j++){
            if(c[i]==c1&&c[j]==c2){
                cnt++;
            }
        }
    }
    printf("%d",cnt);
    return;
}

int main()
{
    solve();
    return 0;
}