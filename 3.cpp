#include <stdio.h>
#include <cmath>
#include <algorithm>

int solve(int n,int *nums){
    int min=20000;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(min>abs(nums[i]-nums[j])){
                min=abs(nums[i]-nums[j]);
            }
        }
    }
    return min;
}
int main(){
    int n;
    scanf("%d",&n);
    int nums[n];
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    printf("%d",solve(n,nums));
    return 0;
}