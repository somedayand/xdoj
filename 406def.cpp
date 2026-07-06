#include <stdio.h>

int main()
{
    char str;
    scanf("%c", &str);
    if(str >= 'A' && str <= 'Z'){
        printf("%c %c\n", str,(str-2-'A'+26)%26+'A');
    }else if(str >= 'a' && str <= 'z'){
        printf("%c %c\n", str,(str+3-'a')%26+'a');

    }else if(str >= '0' && str <= '9'){
        printf("%c %c\n", str,(9-(str-'0'))%10+'0');
    }else if(str == ' '){
        printf("%c %c\n", str,'*');
    }else{
        printf("%c %c\n", str,'#');
    }
    return 0;
}