#include <stdio.h>
#include <math.h>

int main()
{
    double r,x;
    int n = 0;;
    scanf("%lf %lf",&x,&r);
    for(int i = 0;i<=1000;i++){
        double a =x;
        x = r*x*(1.0-x);
        if(fabs(x-a)<0.00001){
            n = 1;
            break; 
        }
    }

    printf("%.4lf %d\n",x,n);
    return 0;
}