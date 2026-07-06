#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int m=0,cur_max=0,max=a[0];
    while(m<n){
        for(int i=m;i<n;i++){
            cur_max+=a[i];
            max=max<cur_max?cur_max:max;
        }
        m++;
        cur_max=0;
    }
    printf("%d",max);
    return 0;
}