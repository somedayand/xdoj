#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
void solve(){
    char s[100000];
    scanf("%s",s);
    int max=0,right=0,left=0;
    int a[256]={0};
    for(right=0;right<strlen(s);right++){
        unsigned char c=s[right];
        if(a[c]==0){
            a[c]=1;
            int temp=right-left+1;
            max=max>temp?max:temp;
        }
        else{
            while(a[c]!=0){
                a[s[left]]=0;
                left++;
            }
            a[c]=1;
        }
    }
    printf("%d\n",max);
    return;

}

int main(){
    solve();
    return 0;
}
