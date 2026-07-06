#include <stdio.h>

int sum(int n){
    int sum = 0;
    while(n>0){
        sum+=n%10;
        n/=10;//顺序
    }
    return sum;
}

int main(){
    int n;
    scanf("%d",&n);
    while(sum(n)>=10){
        n = sum(n);
    }
    printf("%d",sum(n));
    return 0;

}