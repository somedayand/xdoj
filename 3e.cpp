#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char a[100];
    gets(a);
    char b[5];
    scanf("%s",b);
    int len=strlen(a);
    int t=0;
    int m=0;
    int k[100]={0};
    for(t=m;t<len;t++){
        if(a[t]==b[0]){
            for(m=t+1;m<len;m++){
                if(a[m]==b[2]){
                    for(int j=t;j<=m;j++){
                        k[j]=1;
                    }
                    break;
                }
            }
        }
    }
    for(int i=0;i<len;i++){
        if(k[i]==0){
            printf("%c",a[i]);
        }
        else continue;
    }
    return 0;
}