#include <stdio.h>
#include <string.h>
#include <cmath>

int isPrime(int n){
    int result=1;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            result=0;
            break;
        }
    }
    return result;
    
}


int main()
{
    int max=2;
    char n[10];
    scanf("%s",n);
    int digitsum = 0;
    for(size_t i=0; i <strlen(n);i++){
        digitsum+=n[i]-'0';
    }
    if(digitsum<=2){
        printf("sum <=2.");
    }
    else{
        for(int i=2;i<=digitsum;i++){
            if(isPrime(i)&&digitsum%i==0){
                max=i;
            }
        }
        printf("%d",max);
        
    }

    return 0;
}