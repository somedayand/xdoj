#include <stdio.h>

int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a*a==b*b+c*c){
        printf("%d",b*c);
    }
    else if(b*b==a*a+c*c){
        printf("%d",a*c);
    }
    else if(c*c==a*a+b*b){
        printf("%d",a*b);
    }
    else{
        printf("no");

    }
    return 0;
}