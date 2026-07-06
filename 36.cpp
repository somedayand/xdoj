#include <stdio.h>

void sort(int *a,int n){
    int temp;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]<a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    return;
}

int main()
{
    int n;
    scanf("%d", &n);
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int b[2*n+2]={0};
    int t=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            b[t]+=a[i][j];
        }
        t++;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            b[t]+=a[j][i];
        }
        t++;
    }
    for(int i=0;i<n;i++){
        b[t]+=a[i][i];
    }
    t++;
    for(int i=0;i<n;i++){
        b[t]+=a[i][n-i-1];
    }
    sort(b,2*n+2);
    for(int i=0;i<2*n+2;i++){
        printf("%d ",b[i]);
    }
    return 0;

}