#include <stdio.h>

unsigned long long fact(int n){
    unsigned long long ans = 1;
    for(int i = 1;i<=n;i++){
        ans*=i;
    }
    return ans;
}

int main()
{
    int n;
    scanf("%d",&n);
    for(int i = 1;i<=n;i++){
        printf("%llu ",fact(i));
    }
    return 0;
}