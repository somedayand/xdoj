#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    double sum = 0;
    int fnt = 1;
    for(double i = 1; i <= n; i++){
        sum += fnt * i / (2*i -1);
        fnt *= -1;
    }
    printf("%.3f", sum);
    return 0;
}