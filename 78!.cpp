#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,m,c;
    scanf("%d %d %d",&n,&m,&c);
    char a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf(" %c",&a[i][j]);//正确输入
            
        }
    }
    int b[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            b[i][j]=0;
        }
    }
    int x=0;
    int y=c-1;
    int cnt=0;
    while(1){
        if(b[x][y]==1){
            printf("loop %d",cnt);
            return 0;
        }
        b[x][y]=1;
        if(a[x][y]=='N'){
            x--;
            cnt++;
        }
        else if(a[x][y]=='S'){
            x++;
            cnt++;
        }
        else if(a[x][y]=='E'){
            y++;
            cnt++;
        }
        else if(a[x][y]=='W'){
            y--;
            cnt++;
        }
        if(x<0||x>=n||y<0||y>=m){
            printf("out ");
            printf("%d",cnt);
            break;
        }
    }

    return 0;
}