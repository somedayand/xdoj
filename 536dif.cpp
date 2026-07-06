#include<stdio.h>
void paint(int q, int (*m)[4], int *p){
    int a[100][100]={0};
    int max=0;
    for(int i=0;i<q;i++){
        for(int j=m[i][0];j<m[i][2];j++){
            for(int k=m[i][1];k<m[i][3];k++){
                a[j][k]++;
                if(a[j][k]>max){
                    max=a[j][k];
                }
            }
        }
    }
    int b[100]={0};
    for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
            int k=a[i][j];
            b[k]++;
        }
    }
    int z=0;
    for(int i=max;i>=0;i--){
        p[z++]=i;
        p[z++]=b[i];
    }
    return;
}
int main()
{
    int n,l[100][4];
    int result[300];
    int i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d%d%d%d",&l[i][0],&l[i][1],&l[i][2],&l[i][3]);
    }
    paint(n,l,result);
    for(i=0;i<=result[0];i++)
    {
        printf("%d %d\n",result[i*2],result[i*2+1]);
    }
    return 0;
}