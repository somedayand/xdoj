#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int **a = (int **)malloc(m*sizeof(int *));//malloc writing
    for(int i = 0;i<m;i++){
        a[i] = (int *)malloc(n*sizeof(int));
        if(a[i]==NULL){
            for(int j = 0;j<n;j++){
                free(a[i]);
            }
            free(a);
            return 1;
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i = 0;i<m;i++){
        int cnt = 0;
        int p = cnt;
        int begin = 0,cur_begin = 0;
        int end = 0,cur_end = 0;
        for(int j = 0;j<n;j++){
            if(a[i][j]==1){
                cnt++;
                if(cnt==1){
                    cur_begin = j;
                }
                cur_end = cur_begin+cnt-1;
                if(cnt>p){
                    p = cnt;
                    begin = cur_begin;
                    end = cur_end;
                }
            }else if(a[i][j]==0){
                cur_begin = 0;
                cnt = 0;
                cur_end = 0;
            }
        }
        if(p!=0){
            printf("%d %d\n",begin,end);
        }else{
            printf("-1 -1\n");
        }
    }
    for(int i = 0;i<m;i++){
        free(a[i]);
 
    }
    free(a);
    return 0;
}