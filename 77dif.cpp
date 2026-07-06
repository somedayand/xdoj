#include <stdio.h>
#include <ctype.h>
#include <string.h>


int main()
{
    char s[1000000];
    gets(s);
    int slen=strlen(s);
    int num1=0,num2=0;
    char op;
    int n=1;
    for(int i=0;i<slen;i++)
    {
        if(isdigit(s[i])&&n==1){
            num1=num1*10+s[i]-'0';
        }
        else if(s[i]==' '&&isdigit(s[i-1])){
            n=0;
        }
        else if(isdigit(s[i])&&n==0){
            num2=num2*10+s[i]-'0';
        }
        else if(s[i]=='+'){
            op='+';
        }
        else if(s[i]=='-'){
            op='-';
        }
        else if(s[i]=='*'){
            op='*';
        }
        else if(s[i]=='/'){
            op='/';
        }
        else if(s[i]=='%'){
            op='%';
        }
    }
    if(op=='+'){
        printf("%d",num1+num2);
    }
    else if(op=='-'){
        printf("%d",num1-num2);
    }
    else if(op=='*'){
        printf("%d",num1*num2);
    }
    else if(op=='/'){
        printf("%d",num1/num2);
    }
    else if(op=='%'){
        printf("%d",num1%num2);
    }
    return 0;
}