#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void reverse(char *str,int left,int right){
    while(left<right){
        char temp=str[left];
        str[left]=str[right];
        str[right]=temp;
        left++;
        right--;
    }
}
void solve()
{
    char str[2005];
    scanf("%s",str);
    int len=strlen(str);
    int k;
    scanf("%d",&k);
    for(int i=0;i<len;i+=2*k){
        int end=(len-i>=k)?i+k-1:len-1;
        reverse(str,i,end);
    }
    printf("%s\n",str);
    return;
}

int main()
{
    solve();
    return 0;
}
