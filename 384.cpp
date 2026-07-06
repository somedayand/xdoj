#include <stdio.h>
#include <math.h>

int main()
{
    int max=-1,maxline=0;
    int n;
    scanf("%d", &n);
    int a;
    scanf("%d", &a);
    for(int i=0;i<n;i++){
        int change;
        scanf("%d", &change);
        a+=change;
        if(max<abs(change)){
            max=abs(change);
            maxline=i+1;
        };
    }
    printf("%d %d",a,maxline);
    return 0;
}