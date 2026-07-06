#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int m=n/3;
    int x=1;
    if(n>=2&&n<=4){
        switch(n){
            case 2:printf("1\n");return 0;
            case 3:printf("2\n");return 0;
            case 4:printf("4\n");return 0;
        }
    }else if(n%3==0){
        for(int i=0;i<m;i++){
            x*=3;
        }
    }else if(n%3==1){
        for(int i=0;i<m-1;i++){
            x*=3;
        }
        x*=4;
    }else {
        for(int i=0;i<m;i++){
            x*=3;
        }
        x*=2;
    }
    printf("%d\n", x);
    return 0;
}