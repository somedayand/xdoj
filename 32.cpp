#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int cnt = 0;
    while(a>1){
        if(a%2==0){
            a=a/2;
        }else{
            a=3*a+1;
        }
        cnt++;
    }
    printf("%d\n",cnt);
    return 0;
}