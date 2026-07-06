#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int cnt[101]={0};
    for(int i=1;i<=N;i++){
        int n;
        scanf("%d", &n);
        int a=0;
        for(int j=0;j<n;j++){
            scanf("%d", &a);
            cnt[a]++;
        }

    }
    int max=0, max_num=0;
    for(int k=0;k<101;k++){
        if(cnt[k]>max){
            max=cnt[k];
            max_num=k;
        }else if(cnt[k]==max){
            if(k>max_num){
                max_num=k;
            }
        }
    }
    printf("%d %d\n",max_num,max);
    return 0;
}