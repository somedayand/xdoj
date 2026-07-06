#include <stdio.h>
#include <cmath>

int main()
{
    int b;
    double a;
    double sum=0;

    scanf("%lf %d",&a,&b);
    if(a>=3){
        sum+=10;
        a-=3;
        if(a>=0&&a<=7){
            sum+=a*2;
        }else{
            sum+=14;
            a-=7;
            
            sum+=a*3;
            
        }
    }
    else{
        sum+=10;
    }
    sum+=(b/5)*2;
    int roundsum = (int)round(sum);//四舍五入
    printf("%d",roundsum);
}