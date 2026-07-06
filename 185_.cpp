#include <stdio.h>
#include <math.h>

int main()
{
    double a;
    scanf("%lf", &a);
    double x = 2.0;
    double current = 1.0;
    while(fabs(current - x) >= 0.00001){
        current = x;
        x = 1.0/2.0*(current + a/current);//减少整型除法的次数       
    }
    printf("%.5f",x);
    return 0;
}