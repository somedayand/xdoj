#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>//isdigit()

int main()
{
    char str[14];
    scanf("%s",str);
    int m[13]={0};
    int max=0;
    int cnt=0;
    for(int i=0;i<11;i++){
        if(isdigit(str[i])){
            m[i]=str[i]-'0';
            cnt++;
            max+=m[i]*cnt;
        }
    
    }
    char s[13];
    for(int i=0;i<12;i++){
        s[i]=str[i];
    }
    s[12]='\0';
    if((max%11==10&&str[12]=='X')||max%11==str[12]-'0'){
        printf("Right");
    }
    else{
        if(max%11!=10){
            printf("%s%d",s,max%11);
        }
        else printf("%sX",s);
    }
    return 0;
}
