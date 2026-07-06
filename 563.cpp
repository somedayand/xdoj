#include <stdio.h>

int isPrime(int n){
    int ret = 1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            ret = 0;
            break;
        }
    }
    return ret;
}

int main()
{
    int n;
    scanf("%d",&n);
    for(int i = 2;i<=n-2;i++){
        if(isPrime(i)){
            if(isPrime(i+2)){
                printf("%d %d\n",i,i+2);
            }
        }
    }
    if(n<=4){
        printf("empty\n");
    }
    return 0;  
}