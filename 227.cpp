#include <stdio.h>

int fun(char *s){
    int count = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if((s[i]<='z' && s[i]>='a')||(s[i]>='A' && s[i]<='Z')){
            count++;
        }
    }
    return count;
}

int main(){
    char s[199];
    scanf("%s", s);
    printf("%d", fun(s));
    return 0;
}