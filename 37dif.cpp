#include <stdio.h>

void solve(){
    int n;
    
    scanf("%d", &n);
    int a[n]={0};
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    int o=0,e=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            o++;
        }
        else{
            e++;
        }
    }
    int t=0,q=0;
    int os[o]={0},es[e]={0};
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            os[t]=a[i];
            t++;
        }
        else{
            es[q]=a[i];
            q++;
        }
    }
    int temp=0;
    for(int i=0;i<o;i++){
        for(int j=i+1;j<o;j++){
            if(os[i]<os[j]){
                temp=os[i];
                os[i]=os[j];
                os[j]=temp;
            }
        }
    }
    for(int i=0;i<e;i++){
        for(int j=i+1;j<e;j++){
            if(es[i]<es[j]){
                temp=es[i];
                es[i]=es[j];
                es[j]=temp;
            }
        }
    }
    for(int i=0;i<o;i++){
        printf("%d ", os[i]);
    }
    for(int i=0;i<e;i++){
        printf("%d ", es[i]);
    }
    return;
}

int main(){
    solve();
    return 0;
}