#include <stdio.h>

int main()
{
    int a[1000];
    int cnt=1;
    int sum=0;
    for(int i = 0; i<1000;i++){
        scanf("%d",&a[i]);
        if(a[i]==0){
            break;
        }//cut down the array
    }
    for(int i = 0;i<1000;i++){
        if(a[i]>=1){
            if(a[i]==1){
                cnt = 1;
                sum+=1;
            }
            else{
                sum+=cnt*2;
                cnt++;
            }
        }
        else{
            break;
        }
    }
    printf("%d",sum);
    return 0;
}