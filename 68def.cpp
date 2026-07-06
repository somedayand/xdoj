#include <stdio.h>


int main()
{
    int y,d;
    int m = 1;
    scanf("%d %d",&y,&d);
    int a[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if(y%4==0 &&y%100!=0||y%400==0){
        a[1]=29;
    }
    int i = 0;
    while(d-a[i]>0){
        d-=a[i];
        i++;
        m++;
    }
    printf("%d %d",m,d);
}