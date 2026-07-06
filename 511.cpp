#include <stdio.h>

int main()
{
    double h;
    long long n;
    scanf("%lf %lld", &h, &n);
    double total_distance = h;  // 第一次落地
    
    for(int i = 1; i < n; i++){
        h = h / 2.0;           // 弹起高度减半
        total_distance += 2 * h; // 加上弹起和落下的路程
    }
    h/=2.0;
    
    // 第n次落地后的弹起高度就是当前的h
    printf("%.1f %.1f", total_distance, h);
    return 0;
}