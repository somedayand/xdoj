#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a,pa,b,pb,c,pc;
    int cnt = 0;
    scanf("%d %d %d %d %d %d",&a,&pa,&b,&pb,&c,&pc);
    for(int x= 0;x<=n;x++){
        for(int y = 0;y<=n-x;y++){
            int z = n-x-y;
            if(n*a*b*c==pa*x*b*c+pb*y*a*c+pc*z*a*b){//整数乘除如果要靳准计算，减少除法数量
                printf("%d %d %d\n",x,y,z);
                cnt = 1;
            }
        }
    }
    if(cnt==0){
        printf("no solution");
    }
    return 0;
}