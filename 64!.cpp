#include <stdio.h>

int main()
{
    int m;
    scanf("%d", &m);
    int begin = 1;
    if(m%2==0){
        begin = m*m-m+1;
        for(int i=1; i<=m; i++){
            printf("%d ", begin);
            begin += 2;
        }
    }
    else{
        begin = m*m-m+1;
        for(int i=1; i<=m; i++){
            printf("%d ", begin);
            begin += 2;
        }

    }
    return 0;
}