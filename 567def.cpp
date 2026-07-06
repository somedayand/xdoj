#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void judge(char *s){
    int left,right;
    int len=strlen(s);
    for(left=0;left<len;left++){
        right=len-1-left;
        if(s[left]!=s[right]){
            printf("NO\n");
            return;
        }
    }
    printf("YES\n");
    return;
}

int main()
{
    char s[1001];
    scanf("%s",s);
    int len=strlen(s);
    if(s[len-1]=='s'){
        s[len-1]='\0';
    }
    else if(s[len-1]=='r'&&s[len-2]=='e'){
        s[len-2]='\0';
    }
    else if(s[len-1]=='d'&&s[len-2]=='e'){
        s[len-2]='\0';
    }
    else if(s[len-1]=='g'&&s[len-2]=='n'&&s[len-3]=='i'){
        s[len-3]='\0';
    }
    else if(s[len-1]=='y'&&s[len-2]=='l'){
        s[len-2]='\0';
    }
    printf("%s\n",s);
    judge(s);
    return 0;
}