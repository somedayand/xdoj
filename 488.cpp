#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[10]={0};
    long long m;
    for(int i=0;i<n;i++){
        scanf("%lld",&m);
        if(m==0){
            a[0]++;
            continue;
        }
        while(m>0){
            a[m%10]++;
            m/=10;
        }
    }
    int max_num=0;
    for(int i=0;i<10;i++){
        if(max_num<a[i]){
            max_num=a[i];
        }
    }
    printf("%d: ",max_num);
    for(int j=0;j<10;j++){
        if(a[j]==max_num){
            printf("%d ",j);
        }
    }
    return 0;
}