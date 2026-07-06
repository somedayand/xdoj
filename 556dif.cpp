#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <stdbool.h>
bool judge(char *num){
    int len=strlen(num);
    if(len==1){
        return true;
    }
    int t=num[1]-num[0];
    if(t!=1&&t!=-1){
        return false;
    }
    for(int i=1;i<len;i++){
        
        if(num[i]-num[i-1]!=t){
            return false;
        }
    }
    return true;
}
int main()
{
    char a[10000];
    scanf("%s",a);
    int len=strlen(a);
    char b[200][20];
    int cnt=0;
    for(int i=0;i<len;i++){
        if(isdigit(a[i])){
            int k=i;
            while(isdigit(a[k])){
                b[cnt][k-i]=a[k];
                k++;
            }
            b[cnt][k-i]='\0';
            i=k-1;
            cnt++;
        }
    }
    for(int i=0;i<cnt;i++){
        if(judge(b[i])){
            printf("%s\n",b[i]);
        }

    }
    return 0;
}
