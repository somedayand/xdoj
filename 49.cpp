#include <stdio.h>
#include <cmath>

int main(){
    int n;
    scanf("%d",&n);
    int m = sqrt(n);
    if(n == m * m){
        printf("%d",m);
    }
    else{
        printf("no");
    }
    return 0;
}