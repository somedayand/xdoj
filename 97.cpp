#include <stdio.h>

int main()
{
    char cnt='a';
    while(cnt<='z'&&cnt>='a'){
        if(cnt!='z'){
            printf("%c ",cnt);
        }
        else if(cnt=='z'){
            printf("%c\n",cnt);
            break;
        }
        cnt++;
    }
    while(cnt<='z'&&cnt>='a'){
        printf("%c ",cnt);
        cnt--;
    }
    return 0;

}