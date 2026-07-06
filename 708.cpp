#include <stdio.h>

int main()
{
    int m;
    int sum_even=0,sum_odd=0;
    scanf("%d",&m);
    int cnt_even=0,cnt_odd=0;
    int a[2*m+1];
    for(int i=0;i<2*m+1;i++){
        a[i]=3*(i+6)*(i+6)+2*(i+6)+1;
        if(a[i]%2==0&&cnt_even<m){
            sum_even+=a[i];
            cnt_even++;
        }else if(a[i]%2==1&&cnt_odd<m-1){
            sum_odd+=a[i];
            cnt_odd++;
        }
    }
    printf("%d %d",sum_even,sum_odd);
    return 0;
}