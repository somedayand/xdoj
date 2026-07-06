#include <stdio.h>

int main()
{
    int pro;
    int pay=0;
    scanf("%d",&pro);
    if(pro<=100000){
        pay=pro*0.1;
    }
    else if(pro<=200000){
        pay=10000+(pro-100000)*0.075;
    }else if(pro<=400000){
        pay=17500+(pro-200000)*0.05;
    }
    else if(pro<=600000){
        pay=27500+(pro-400000)*0.03;
    }
    else if(pro<=1000000){
        pay=33500+(pro-600000)*0.015;
    }
    else{
        pay=39500+(pro-1000000)*0.01;
    }
    printf("%d",pay);
    return 0;
}