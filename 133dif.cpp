#include <stdio.h>

typedef struct dome{
    int xishu;
    int zhishu;
}mystruct;
int main()
{
    int n,m,l;
    scanf("%d %d %d",&n,&m,&l);
    mystruct c[100];
    int cnt=0;
    for(int i=0;i<n;i++){
        scanf("%d %d",&c[cnt].xishu,&c[cnt].zhishu);
        cnt++;
    }
    int j=0;
    for(j=0;j<m;j++){
        scanf("%d %d",&c[cnt].xishu,&c[cnt].zhishu);
        cnt++;
        if(l==1){
            c[cnt-1].xishu*=-1;
        }
    }
    for(int d=0;d<m+n;d++){
        for(int k=d+1;k<m+n;k++){
            if(c[d].zhishu==c[k].zhishu&&c[d].xishu!=0&&c[k].xishu!=0){
                c[d].xishu+=c[k].xishu;
                c[k].xishu=0;
            }
        }
    }
    int first=1;
    for(int z=0;z<m+n-1;z++){
        for(int i=z+1;i<m+n;i++){
            if(c[z].zhishu>c[i].zhishu){
                mystruct temp=c[z];
                c[z]=c[i];
                c[i]=temp;
            
            }
        }
    }
    for(int i=0;i<m+n;i++){
        if(c[i].xishu==0){
            continue;
        }
        if(!first&&c[i].xishu>0){
            printf("+");
        }
        if(c[i].zhishu==0){
            printf("%d",c[i].xishu);
        }
        else{
            if(c[i].xishu==1){

            }
            else if(c[i].xishu==-1){
                printf("-");
            }
            else{
                printf("%d",c[i].xishu);
            }
            if(c[i].zhishu==1){
                printf("x");
            }
            else{
                printf("x^%d",c[i].zhishu);
            }
        }

           
        first=0;
    }
    return 0;
}