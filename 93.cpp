#include <stdio.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int max = a>b?a:b;
    int min = a<b?a:b;
    printf("%d ",max%10);
    printf("%d",min*min);
    return 0;
}