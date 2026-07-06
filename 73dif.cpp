#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    int cnt=0,w=0;
    char a[101];
    scanf("%s", a);
    int len=strlen(a);
    int b[100]={0};
    int num=0;
    char cur='0';
    for(int i=0;i<len;i++){
        if(isalpha(a[i])){
            if(cur!='0'){
                int c=w>0?num:1;
                for(int k=0;k<c;k++){
                    b[cnt++]=cur;
                }
            }
            cur=a[i];
            num=0;
            w=0;
        }
        else if(isdigit(a[i])){
            num=num*10+a[i]-'0';
            w++;
        }


    }
    int c=w>0?num:1;
    for(int k=0;k<c;k++){
        b[cnt++]=cur;
    }
    for(int i=0;i<cnt;i++){
        printf("%c", b[i]);
    }
    return 0;
}