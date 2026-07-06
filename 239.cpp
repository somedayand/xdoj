#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int cur[10],a[10];
    for(int i=1;i<=n;i++){
        cur[0]=a[0]=1;
        cur[i-1]=a[i-1]=1;
        if(i==2){
            cur[1]=a[1]=1;
        }
        else if(i>2){
            for(int j=1;j<i-1;j++){
                a[j]=cur[j-1]+cur[j];
            }
            for(int j=0;j<i;j++){
                cur[j]=a[j];
            }
        }
        for(int j=0;j<i;j++){
            printf("%d ", a[j]);
        }
        printf("\n");
    }
    return 0;
}