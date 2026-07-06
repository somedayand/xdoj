#include <stdio.h>

int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int a[100][2];
    int b[101]={0};
    int c[101]={0};
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        b[a[i][0]]=1;
        c[a[i][1]]=1;
    }
    int f=0;
    for(int i=1;i<=m;i++){
        if(b[i]==0&&c[i]==1){
            printf("%d\n",i);
            f=1;
        }
    }
    if(f==0){
        printf("0");
    }
    return 0;
}