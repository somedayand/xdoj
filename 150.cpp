#include <stdio.h>
int func(int x)
{
    int y;
    if(x<1){
        y = x;
    }
    else if(x<10){
        y = 2*x-1;
    }
    else{
        y = 3*x-11;
    }
    return y;
}

int main()
{
    int x;
    scanf("%d",&x);
    printf("%d\n",func(x));
    return 0;

}