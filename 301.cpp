#include <stdio.h>
int sum(int a){
    int sum=0;
    for(int i=1;i<a;i++){
        if(a%i==0){
            sum+=i;
            
        }
    }
    return sum;
}

int cnt(int a){
    int cnt=0;
    for(int i=1;i<a;i++){
        if(a%i==0){
            cnt+=1;
            
        }
    }
    return cnt;
}
int main()
{
    int a,b;
    int sum01,sum02;
    scanf("%d %d",&a,&b);
    sum01=sum(a);
    sum02=sum(b);
    if(sum01==b&&sum02==a){
        printf("yes ");
    }
    else{
        printf("no ");
    }
    printf("%d %d",cnt(a),cnt(b));
    return 0;


}