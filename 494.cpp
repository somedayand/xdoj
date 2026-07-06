#include <stdio.h>

int isDOWN(int n){
    int temp = n;
    int down = 0;
    while(temp>0){
        down*=10;
        down += temp%10;
        temp/=10;
    }
    if(down==n){
        return 1;
    }else{
        return 0;
    }
}

int main()
{
    int a[10000];
    int m;
    scanf("%d",&m);
    int n = 0,p = 0;
    for(int i = 10000;i<=99999;i++){
        if(isDOWN(i)==1){
            a[n++] = i;
        }
    }
    for(int i = 0;i<n;i++){
        if(a[i]%m==0){
            p++;
        }
    }
    printf("%d %d\n",m,p);
    return 0;
}