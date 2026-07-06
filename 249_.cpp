#include <stdio.h>

int isprime(int m){
    for(int i=2;i<m;i++)
        if(m%i==0)
            return 0;
    return 1;
}

int zhiyin(int a){
    for(int i = 2;i<a;i++){
        if(a%i==0&&isprime(i)){
            return i;
        }
    }
}

int main()
{
    int n;
    scanf("%d",&n);
    int first = 1;
    while(n>1){
        if(first){
            printf("%d",zhiyin(n));
            first = 0;
            n/=zhiyin(n);
        }
        else{
            printf("*");
            printf("%d",zhiyin(n));
            n/=zhiyin(n);
        }
    }
    return 0;
}