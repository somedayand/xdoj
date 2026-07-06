#include <stdio.h>
#include <cmath>
int isPrime(int n){
    int p = 1;
    for(int i = 2;i<=sqrt(n);i++){
        if(n%i==0){
            p = 0;
            break;
        }
    }
    return p;
}

int main()
{
    int a,b;
    int cnt = 0;
    int sum = 0;
    int begin = 0;
    scanf("%d %d",&a,&b);
    int max = a>b?a:b;
    int min = a<b?a:b;

    for(int i = 2;cnt<min;i++){
        if(isPrime(i)){
            cnt++;
        }
        begin = i;
    }
    sum = 0;
    for(int i = begin;cnt<=max;i++){
        if(isPrime(i)){
            cnt++;
            sum += i;
        }
    }
    printf("%d",sum);
    return 0;

}