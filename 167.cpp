#include <stdio.h>
#include <stdlib.h>
typedef struct{
    int val;
    int cnt;
}node;

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int b[1005]={0};
    for(int i=0;i<n;i++){
        b[a[i]]++;
    }
    node list[1005];
    int t=0;
    for(int i=0;i<=1000;i++){
        if(b[i]>0){
            list[t].val=i;
            list[t].cnt=b[i];
            t++;
        }
    }
    for(int i=0;i<t-1;i++){
        for(int j=i+1;j<t;j++){
            if(list[i].cnt<list[j].cnt){
                node temp=list[i];
                list[i]=list[j];
                list[j]=temp;
            }
            else if(list[i].cnt==list[j].cnt&& list[i].val > list[j].val){
                if(list[i].val>list[j].val){
                    node temp=list[i];
                    list[i]=list[j];
                    list[j]=temp;
                }
            }
        }
    }
    for(int i=0;i<t;i++){
        printf("%d %d\n", list[i].val, list[i].cnt);
    }
    return 0;

}