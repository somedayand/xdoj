#include <stdio.h>

int main()
{
    int n,m,t,k;
    scanf("%d %d %d %d",&n,&m,&t,&k);
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int b[20];
    for(int i=0;i<20;i++){
        b[i]=0;
    }
    int c=0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(a[i][j]==k){
                if(i-1>=0&&j-1>=0&&i+1<n&&j+1<m){
                    for(int l=i-1;l<=i+1;l++){
                        for(int p=j-1;p<=j+1;p++){
                            if(a[l][p]!=k){
                                for(int i=0;i<c;i++){
                                    if(a[l][p]!=b[i]){
                                        b[c++]=a[l][p];
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    printf("%d",c+1);
    return 0;
}
