#include <stdio.h>
#include <cmath>

int main()
{
    int n;
    scanf("%d", &n);
    double sum = 0;
    for(double i = 1.0;i<=n;i++){
        sum+=sin(1/i);
    }
    printf("%.2f", sum);
    return 0;

}