#include <stdio.h>
//jiechengyichu//
int step(int n){
    double ret = 1.0;
    for(int i=1;i<=n;i++){
        ret*=i;
    }
    return ret;
}
double time(int n,double x){
    double result = 1.0;
    //important//
    for(int i=1;i<=n;i++){
        result*=x;
    }
    return result;
}

int main(){
    int n;
    scanf("%d",&n);
    double x;
    scanf("%lf",&x);
    int p = 1;
    double sin= 0.0;
    for(int i = 1;i<=n;i++){
        sin+=(double)time(2*i-1,x)/step(2*i-1)*p;
        p*=-1;
    }
    printf("%.4f\n",sin);
    return 0;
}