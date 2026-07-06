#include <stdio.h>

int isPrime(int a){
    int isPrime = 1;
    for(int i = 2;i<a;i++){
        if(a%i == 0){
            isPrime = 0;
        }
    }
    return isPrime;
}
int main()
{
    int n;
    int j;
    scanf("%d", &n);
    for(int i = 2;i<=n;i++){
        if(isPrime(i)){
            j = n-i;
            if(isPrime(j)){
                printf("%d %d\n", i, j);
                break;
            }

        }
    }
    return 0;
}