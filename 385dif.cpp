#include <stdio.h>
int seven(int n){
    int m=0;
    int x=n;
    while(n>0){        
        x = n%10;
        n/=10;
        if(x==7){
            m=1;
            break;
        }
    }
    return m;
}
int main(){
    int n;
    scanf("%d", &n);
    int a=0,b=0,c=0;
    int i = 0;
    int cnt=0;
    while(cnt<n){
    	i+=1;
        if(i%7==0||seven(i)){
            a++;
        }else{
            cnt++;
        }
        
        while(cnt<n){
        	i+=1;
            if(i%7==0||seven(i)){
                b++;
            }else{
                cnt++;
            }            
            while(cnt<n){
            	i+=1;
                if(i%7==0||seven(i)){
                    c++;
                }else{
                    cnt++;
                }
                break;
            }
            break;
        }
		                      
    }
    printf("%d %d %d",a,b,c);
    return 0;
}