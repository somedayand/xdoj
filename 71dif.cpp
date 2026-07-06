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
    int b[50];
    for(int i=0;i<50;i++){
        b[i]=0;
    }
    int c=0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(a[i][j]==k){
                int found=0;
                if(i-1>=0&&a[i-1][j]!=k){
                    found = 0;
                    for(int o=0;o<c;o++){
                        if(a[i-1][j]==b[o]){
                            found=1;
                            break;
                        }
                    }
                    if(found==0){
                        b[c++]=a[i-1][j];
                    }
                }
                if(j-1>=0&&a[i][j-1]!=k){
                    found = 0;
                    for(int o=0;o<c;o++){
                        if(a[i][j-1]==b[o]){
                            found=1;
                            break;
                        }
                    }
                    if(found==0){
                        b[c++]=a[i][j-1];
                    }
                }
                if(j+1<m&&a[i][j+1]!=k){
                    found = 0;
                    for(int o=0;o<c;o++){
                        if(a[i][j+1]==b[o]){
                            found=1;
                            break;
                        }
                    }
                    if(found==0){
                        b[c++]=a[i][j+1];
                    }
                }
                if(i+1<n&&a[i+1][j]!=k){
                    found = 0;
                    for(int o=0;o<c;o++){
                        if(a[i+1][j]==b[o]){
                            found=1;
                            break;
                        }
                    }
                    if(found==0){
                        b[c++]=a[i+1][j];
                    }
                }
            }
        }
    }
    printf("%d",c);
    return 0;
}