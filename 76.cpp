#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);int a[n+1];
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    a[n]=a[n-1]+1;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]>a[j]){
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    int cnt=1;
    for(int i=1;i<=n;i++){  
        if(a[i]==a[i-1]){
            cnt++;
        }
        else{
            printf("%d:%d\n", a[i-1], cnt);
            cnt=1;
        }
    }
    return 0;
}