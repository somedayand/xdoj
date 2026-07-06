#include <stdio.h>
int main()
{
    double a;
    scanf("%lf",&a);
    double pay = 0;
    if(a<=110){
        pay = a*0.5;        
    }
    else if(a>110&&a<=210){
        pay = 110*0.5+(a-110)*0.55;
    }
    else  if(a>210){
        pay = 110*0.5+100*0.55+(a-210)*0.7;
    }
    printf("%.2f",pay);
    return 0;

}
