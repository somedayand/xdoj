#include <stdio.h>


int cha(int *nums,int n){
    int a=1;
    int c=nums[0]-nums[1];
    for(int i=0;i<n-1;i++){
        if(nums[i]-nums[i+1]!=c){
            a=0;
            break;
        }
    }
    return a;
}


int main(){
    int n;
    scanf("%d",&n);
    int nums[n];
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(nums[j]>nums[j+1]){
                int temp=nums[j];
                nums[j]=nums[j+1];
                nums[j+1]=temp;
            }
        }
    }
    if(cha(nums,n)){
        printf("%d",nums[1]-nums[0]);
    }
    else{
        printf("no");
    }
    return 0;
}
