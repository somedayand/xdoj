#include <stdio.h>
#include <stdlib.h>

int main()
{
    int cnt = 0;
    int **a = (int **)malloc(100*sizeof(int *));
    for(int i = 0; i < 100; i++){
        a[i] = (int *)calloc(100,sizeof(int));//auto initial 0
    }
    int n;
    scanf("%d", &n);
    int m,b,c,d;
    for(int k = 0; k < n; k++){
        scanf("%d %d %d %d",&m,&b,&c,&d);
        for(int i = m;i<c;i++){
            for(int j = b;j<d;j++){
                a[i][j] = 1;
            }
        }
    }
    for(int i = 0; i < 100; i++){
        for(int j = 0; j < 100; j++){
            if(a[i][j]){
                cnt++;
            }
        }
    }
    printf("%d\n",cnt);
    for(int i = 0; i < 100; i++){
        free(a[i]);
    }
    free(a);
    return 0;
}
