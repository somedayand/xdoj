#include <stdio.h>
#include <string.h>

int main(){
    char p[10];
    scanf("%s",p);
    int sum = 0;
    int num = 0;
    int i = 1;
    int len = strlen(p);//exchange style
    for(int i=0;i<len;i++){
        sum+=p[i]-'0';
    }
    do{
        num+=(sum%2)*i;
        sum/=2;
        i*=10;
    }while(sum>0);
    printf("%d",num);
    return 0;
}