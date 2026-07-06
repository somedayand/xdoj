#include <stdio.h>
int fib(int n){
    int F[n];
    F[0]=7;
    F[1]=11;
    for(int i=2;i<=n;i++){
        F[i]=F[i-1]+F[i-2];
    }
    return F[n];

}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",fib(n));
    return 0;

}