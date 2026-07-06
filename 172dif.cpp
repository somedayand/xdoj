#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int cnt=0;
char s[100];
int n;

int calculate(){
    int cur_num=1;
    int ans=0;
    char last_op='+';
    for(int i=1;i<n;i++){
        if(s[i]==' '){
            cur_num=cur_num*10+i+1;
        }
        else{
            if(last_op=='+'){
                ans+=cur_num;
            }
            else if(last_op=='-'){
                ans-=cur_num;
            }
            cur_num=i+1;
            last_op=s[i];
        }
    }
    if(last_op=='+'){
        ans+=cur_num;
    }
    else{
        ans-=cur_num;
    }
    return ans;
}

void ch(int step){
    if(step==n){
        if(calculate()==0){
            cnt++;
        }
        return;
    }
    s[step]='+';
    ch(step+1);
    s[step]='-';
    ch(step+1);
    s[step]=' ';
    ch(step+1);
}

int main()
{
    scanf("%d",&n);
    ch(1);
    printf("%d\n",cnt);
    return 0;
}