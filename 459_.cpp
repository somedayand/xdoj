#include <stdio.h>
#include <string.h>

int main()
{
    char s[101];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    int hui = 1;
    int len = strlen(s);
    for(int i = 0; i < len/2; i++){
        if(s[i] != s[len-i-1]){
            printf("No");
            hui = 0;
            break;
        }
    }
    if(hui==1){
        printf("Yes");
    }
    return 0;
}