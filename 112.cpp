#include <stdio.h>
#include <math.h>

double func(double x){
    double y;
    if(x>=0){
        y = sqrt(x);
    }
    else{
        y = (x+1)*(x+1)+2*x+1/x;
    }
    return y;
}

int main(){
    double x;
    scanf("%lf", &x);
    printf("%.2lf", func(x));
}