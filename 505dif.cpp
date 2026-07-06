#include <stdio.h>

int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int height,wide;
    height=(m+1)*m/2;
    wide=(n+1)*n/2;
    printf("%d",height*wide);
    return 0;
}