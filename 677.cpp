#include <stdio.h>

int main()
{
    double a[10];
    a[0] = 1.0;
    int n;
    scanf("%d", &n);
    double x;
    scanf("%lf", &x);
    double sum = 0;
    a[1] = x;
    for(int i = 1;i<=n;i++){
        a[i]=((2*i-1)*x*a[i-1]-(i-1)*a[i-2])/i;
        sum+=a[i];
    }
    printf("%.4lf", sum);
    return 0;
}