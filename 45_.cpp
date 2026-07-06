#include <stdio.h>
#include <stdlib.h>//used in abs(int) <math.h>-->fabs(double)

int main()
{
    int n;
    
    scanf("%d", &n);
    int a[n];//after scanf define array
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int wave = 0;
    int current = 0;
    for(int i = 0;i<n-1;i++){
        current = abs(a[i] - a[i+1]);
        if(current > wave){
            wave = current;
        }
    }
    printf("%d", wave);
    return 0;
}
