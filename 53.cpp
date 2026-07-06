#include <stdio.h>

int main()
{
    int i;//switch 没有变量
    scanf("%d", &i);
    if(i<60){
        printf("E");
    }
    else if(i<70){
        printf("D");
    }
    else if(i<80){
        printf("C");
    }
    else if(i<90){
        printf("B");
    }
    else{
        printf("A");
    }
    return 0;
}