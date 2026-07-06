#include <stdio.h>
#include <string.h>
int main()
{
    char a[50];
    scanf("%s",a);
    int j = strlen(a);
    int k = 1;
    for(int i = 0;i<j;i++){
        if(a[i]+32 != a[j-i-1]&&a[i] != a[j-i-1]&&a[i]-32 != a[j-i-1]){
            k = 0;
        }
    }
    if(k == 1){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}