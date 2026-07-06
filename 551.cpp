#include <stdio.h>

void solve(int mode, int n){
    if(mode == 1){
        for(int i=1;i<=n;i++){
            int j=i*n;
            printf("%d*%d=%d ",n,i,j);
        }
    }
    else{
        int p=1;
        while(p<=n){
            for(int i=1;i<=p;i++){
                printf("%d*%d=%d ",p,i,i*p);
            }
            p++;
            printf("\n");
        }
    }
    return;
}
int main()
{
    int mode;
    int n;
    scanf("%d %d",&mode,&n);
    solve(mode,n);
    return 0;

}