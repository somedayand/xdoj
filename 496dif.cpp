#include <stdio.h>
#include <stdlib.h>
typedef struct bmp
{
    int wid,height;
    int cru;
}mystruct;

int main()
{
    mystruct mybmp;
    scanf("%d %d",&mybmp.wid,&mybmp.height);
    int a[100][100];
    for(int i=0;i<mybmp.height;i++){
        for(int j=0;j<mybmp.wid;j++){
            scanf("%d",&a[i][j]);
        }
    }
    scanf("%d",&mybmp.cru);
    int c=mybmp.cru;
    if(c==0){
        printf("%d %d\n",mybmp.wid,mybmp.height);
        for(int i=0;i<mybmp.height;i++){
            for(int j=0;j<mybmp.wid;j++){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
    }
    else if(c==90){
        printf("%d %d\n",mybmp.height,mybmp.wid);
        for(int j=0;j<mybmp.wid;j++){
            for(int i = mybmp.height - 1;i >= 0;i--){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
    }
    else if(c==180){
        printf("%d %d\n",mybmp.wid,mybmp.height);
        for(int i=mybmp.height-1;i>=0;i--){
            for(int j=mybmp.wid-1;j>=0;j--){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
    }
    else if(c==270){
        printf("%d %d\n",mybmp.height,mybmp.wid);
        for(int i=mybmp.wid-1;i>=0;i--){
            for(int j=0;j<=mybmp.height-1;j++){
                printf("%d ",a[j][i]);
            }
            printf("\n");
        }
    }
    return 0;
}