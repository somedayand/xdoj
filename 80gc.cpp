#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>

int cnt(char a[], char b,int n){
    int c=0;
  
    if(n == 0){
        b=tolower(b);
        for(int i = 0; i < strlen(a); i++){
            if(tolower(a[i])==b){
                c++;
            }
        }
    }
    else{
        for(int i = 0; i < strlen(a); i++){
            if(a[i]==b){
                c++;
            }

        }
    }
    return c;
}
int main()
{
    int i=0;
    char c;
    scanf("%c", &c);
    int n;
    scanf("%d", &n);
    getchar();//clear
    char a[1000];
    int ch;
    while((ch=getchar())!='\n'&&ch != EOF){
        a[i++] = ch;
    }
    a[i] = '\0';
    printf("%d", cnt(a, c, n));
    return 0;
}

