#include <stdio.h>
int sum(int n){
    int sum=0;
    int num = n;
    while(num>0){
        sum+=num%10;
        num=num/10;
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);
    int a;
    int cur_sum=0;
    int cur_num=0;
    for(int i=1;i<=n;i++){
        scanf("%d",&a);
        if(sum(a)>cur_sum||(sum(a)==cur_sum&&a>cur_num)){
            cur_sum=sum(a);
            cur_num=a;
        }
    }
    printf("%d",cur_num);
    return 0;
}