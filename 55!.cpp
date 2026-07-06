#include <stdio.h>


double m(int n){
    double a[n];
    a[0] = 2.0;
    a[1] = 3.0;
    for(int i = 2; i < n; i++){
        a[i] = a[i-1] + a[i-2];
    }
    return a[n-1];
}

double c(int n){
    double a[n];
    a[0] = 1.0;
    a[1] = 2.0;
    for(int i = 2; i < n; i++){
        a[i] = a[i-1] + a[i-2];
    }
    return a[n-1];
}


int main()
{
    int n;
    scanf("%d",&n);
    double ans;
    double sum = 0;
    for(int i = 1; i <= n; i++){//数组范围要搞清
        ans = m(i) / c(i);
        sum += ans;
    }
    printf("%.2f",sum);
    return 0;
}