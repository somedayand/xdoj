#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int cnt=0;
    int a=9;
    int b=0;
    do{
        int current=n%10;
        n/=10;
        if(current<a){
            a = current;
        }
        if(current>b){
            b = current;
        }
        cnt++;
    }while(n>0);
    printf("%d %d %d",cnt,b,a);
    return 0;
}