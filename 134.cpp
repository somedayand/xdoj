#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[10]={0};
    while(n!=0){
        a[n%10]++;
        n/=10;
    }
    for(int i=9;i>=0;i--){
        if(a[i]!=0){
            for(int j=0;j<a[i];j++){
                printf("%d ",i);
            }
        }
    }
    return 0;
}