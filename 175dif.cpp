#include <stdio.h>
int b[1280][1024];
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int a[100][4];
    for(int i=0;i<m;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int c[50][2];
    for(int i=0;i<n;i++){
        scanf("%d %d",&c[i][0],&c[i][1]);
    }
    for(int i=0;i<m;i++){
        for(int j=a[i][0];j<=a[i][2];j++){
            for(int k=a[i][1];k<=a[i][3];k++){
                b[j][k]=i+1;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(b[c[i][0]][c[i][1]]==0) {
            printf("IGNORED\n");
        }
        else{
            printf("%d\n",b[c[i][0]][c[i][1]]);
            int m=b[c[i][0]][c[i][1]]-1;
            for(int j=a[m][0];j<=a[m][2];j++){
                for(int k=a[m][1];k<=a[m][3];k++){
                    b[j][k]=m+1;
                }
            }
        }
    }
    return 0;
}