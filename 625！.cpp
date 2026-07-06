#include <stdio.h>

void move(char a,char b){
    printf("%c->%c\n",a,b);
}
int hanio(int n,char a,char b,char c){
    void move(char a,char b);
    if(n==1){
        move(a,b);
    }else{
        hanio(n-1,a,c,b);
        move(a,b);
        hanio(n-1,c,b,a);
    }
}

int main()
{
    int n;
    scanf("%d",&n);
    hanio(n,'a','b','c');
    return 0;

}