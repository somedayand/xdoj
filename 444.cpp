#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    double pi=0;
    double syn=1.0;
    double x=0;
    for(int i=1;i<=n;i++){
        x+=1.0/(2*i-1)*syn;
        syn*=-1;
    }
    pi=x*4;
    printf("%.6f",pi);
    return 0;
}