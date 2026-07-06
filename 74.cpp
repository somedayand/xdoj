#include <stdio.h>
#include <string.h>
int main()
{
    char a[100];
    scanf("%s", a);
    int len = strlen(a);
    int top=0;
    char stack[100];
    int p=1;
    for(int i=0; i<len; i++){
        if(a[i]=='{'||a[i]=='['||a[i]=='('){
            stack[top++]=a[i];
        }
        else if(a[i]=='}'&&stack[top-1]=='{'){
            if(top==0){
                printf("no");
                p=0;
                return 0;
            }
            top--;
        }
        else if(a[i]==']'&&stack[top-1]=='['){
            if(top==0){
                printf("no");
                p=0;
                return 0;
            }
            top--;
        }
        else if(a[i]==')'&&stack[top-1]=='('){
            if(top==0){
                printf("no");
                p=0;
                return 0;
            }
            top--;
        }

    }
    if(top==0&&p==1){
        printf("yes");
    }else printf("no");
    return 0;

}