#include <stdio.h>

int main()
{
    int m;
    scanf("%d", &m);
    int a[m][m];
    for(int i = 0; i < m; i++){
        for(int j = 0; j <m; j++){
            scanf("%d", &a[i][j]);
        }
    }
    int cnt=0;
    while(cnt<=2*m-2){
        if(cnt%2==0){
            if(cnt<m){
                for(int i=cnt;i>=0;i--){
                    printf("%d ",a[i][cnt-i]);
                }
            }
            else{
                for(int i=m-1;i>=cnt-m+1;i--){
                    printf("%d ",a[i][cnt-i]);
                }
            }
        }
        else if(cnt%2==1){
            if(cnt<m){
                for(int i=0;i<=cnt;i++){
                    printf("%d ",a[i][cnt-i]);
                }

            }
            else{
                for(int i=cnt-m+1;i<m;i++){
                    printf("%d ",a[i][cnt-i]);
                }

            }
        }
        cnt++;
    }
    return 0;
}