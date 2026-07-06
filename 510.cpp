#include <stdio.h>

int main()
{
    long long x;
    scanf("%lld", &x);
    int max=x%10,min=x%10;
    int cur_max=0,cur_min=0;

    while(x>0){
        cur_min=cur_max=x%10;
        max=cur_max>max?cur_max:max;
        min=cur_min<min?cur_min:min;
        x/=10;
    }
    printf("%d %d",max,min);
    return 0;
}