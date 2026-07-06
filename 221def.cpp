#include <stdio.h>
#include <string.h>
#include <ctype.h>

void count_char(const char *str,int *letters,int *digit){
    *letters = *digit = 0;//初始化,local pointer
    while(*str){
        if(isalpha(*str))
            (*letters)++;
        else if(isdigit(*str))
            (*digit)++;
        str++;
    }
}

int main(){
    char str[20];
    int letters,digit;
    scanf("%20s",str);//输入字符串,control length avoid error
    count_char(str,&letters,&digit);
    printf("%d,%d\n",letters,digit);
    return 0;
}