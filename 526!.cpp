#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int sum=a[0];
    int max=a[0];
    int num=a[0];
    for (int i = 1; i < n; i++)
    {
        if(a[i]==num){
            sum+=a[i];

        }
        else{
            if(sum>max){
                max=sum;
            }
            sum=a[i];
            num=a[i];
        }
    }
    if(sum > max){
        max = sum;
    }
    printf("%d\n", max);
    return 0;
}