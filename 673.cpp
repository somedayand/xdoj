#include <stdio.h>
int length(int n){
    int length=1;
    while(n>9){
        n/=10;
        length++;
    }
    return length;
}

int main()
{
    int n;
    scanf("%d", &n);
    long long x=(long long)n*n;
    int len=length(n);
    int a=1,m=0;
    for(int i=0;i<len;i++){
        a*=10;
    }
    if(x%a==n){
        m=1;
    }
     printf("%d %d",n,m);
     return 0;
}