#include <stdio.h>
int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	int sum = 0;
	int k = 1;
	for(int i = a;i<=b;i++){
		sum = 0;
		for(k=1;k<i;k++){
			if(i%k==0){
				sum+=k;
			}
		}
		if(sum==i){
		printf("%d\n",i);
	    }
	}
	return 0;
}
