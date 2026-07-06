#include <stdio.h>

int main()
{
    double r,n;
    scanf("%lf %lf",&r,&n);
    double a = 1;
    for(int i = 0;i<n;i++){
        a*=1+r;
    }
    printf("%.2lf",a);
    return 0;
}