#include <stdio.h>

typedef struct seat{
    int a[5];
    int tickets;
}mystruct;

int main()
{
    int t;
    scanf("%d",&t);
    mystruct s[100];
    for(int i=0;i<t;i++)
    {
        scanf("%d",&s[i].tickets);
    }
    int seat[101];
    for(int i=0;i<101;i++){
        seat[i]=1;
    }
    int e=0;
    for(int i=0;i<t;i++){
        e=0;
        for(int j=0;j<20;j++){
            int cnt=0;
            for(int k=j*5;k<=j*5+5-s[i].tickets;k++){
                for(int c=0;c<s[i].tickets;c++){
                    if(seat[k+c]==0){
                        cnt=0;
                        break;
                    }
                    cnt++;
                    if(cnt==s[i].tickets){
                        e=1;
                        for(int m=0;m<s[i].tickets;m++){
                            s[i].a[m]=k+m+1;
                            seat[k+m]=0;
                        }
                        break;
                    }
                }
                if(e==1){
                    cnt=0;
                    break;
                }
            }
            if(e==1){
                break;
            }
        }
        if(e==0){
            int m=0;
            for(int n=0;n<100;n++){
                if(seat[n]&&m<s[i].tickets){
                    s[i].a[m]=n+1;
                    seat[n]=0;
                    m++;
                }
            }
        }
    }

    for(int i=0;i<t;i++){
        for(int j=0;j<s[i].tickets;j++){
            printf("%d ",s[i].a[j]);
        }
        printf("\n");

    }
    return 0;
}