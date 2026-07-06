#include <stdio.h>
#include <string.h>
#include <ctype.h>

int hex_ex(char *str){
    int len = strlen(str);
    int digit = 0;
    int sum = 0;
    for(int i = 0; i < len; i++){
        char hex_cur=toupper(str[i]);//转换为大写
        if(hex_cur<='9'&&hex_cur>='0'){
            digit=hex_cur-'0';
        }else if(hex_cur<='F'&&hex_cur>='A'){
            digit=hex_cur-'A'+10;
        }else continue;
        sum=sum*16+digit;
    }
    return sum;
}

int main(){
    char hex[100];
    scanf("%99s",hex);
    printf("%d",hex_ex(hex));
    return 0;
}