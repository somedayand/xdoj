#include <stdio.h>
#include <string.h>

int main(){
    char a[100];
    scanf("%s", a);
    int len = strlen(a);
    int t=0,m=0,n=0;
    for(int i=0;i<len;i++){
        char c = a[i];
        if(c>='a'&&c<='z'){
            m++;
        }
        else if(c>='A'&&c<='Z'){
            t++;
        }
        else if(c>='0'&&c<='9'){
            n++;
        }
    }
    printf("%d %d %d", t, m, n);
    return 0;
}