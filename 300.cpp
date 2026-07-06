#include <stdio.h>

int main()
{
    int m;
    scanf("%d", &m);
    int cnt = 1;
    m/=10;
    while(m>0){
        m/=10;
        cnt++;
    }
    printf("%d", cnt);
    return 0;
}