#include<stdio.h>
int function(int a, int b){
    int max = a > b ? a : b;
    int min = a < b ? a : b;
    int count = 0,cnt = 0;
    int c = 0;
    int sum = 0;
    int tempone = 0;
    int temp = 0;
    int digt = 0;
    for(int i = min;i<=max;i++){
        cnt = 0;
        sum = 0;//sum reset
        temp = i;
        tempone = temp;
        while(tempone>0){//n mi
            cnt++;
            tempone/=10;
        }
        if(cnt < 3) {
            continue;
        }

        while(temp>0){
            digt = cnt;
            c = temp%10;//no i for wrong
            int power = 1;
            while(digt>0){
                power*=c;
                digt--;  
            }         
            sum+=power;
            temp/=10;
        }
        if(sum == i){
            count++;
        }
    }
    return count;
}

int main()
{
    int a,b,count;
    scanf("%d %d",&a,&b);
    count = function(a,b);
    printf("%d\n",count);
    return 0;
}