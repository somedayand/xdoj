#include <stdio.h>
#include <string.h>

int main()
{
    char s[5];
    int cnt=0;
    for(int i=0;i<5;i++){
        s[i]=getchar();
        if(s[i]=='a'||s[i]=='A'){
            cnt++;
        }
    }
    printf("%d",cnt);
    return 0;
}