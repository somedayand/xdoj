#include <stdio.h>

int f(int n){
    int *p,a[n];//shuzuxunhuancishu
    a[0] = 1;
    a[1] = 1;
    a[2] = 2;
    for(p=a;p<a+n-2;p++){
        *(p+3) = *(p)+*(p+2);
    }
    return *(a+n-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",f(n));
    return 0;
}