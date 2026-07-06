#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int k;
    scanf("%d", &k);
    int a[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int find=-1;
    for(int i = 0; i < n; i++){
        if(a[i] == k){
            printf("%d ", i);
            find = 1;
        }
    }
    if(find == -1){
        printf("-1\n");
    }
    return 0;
}