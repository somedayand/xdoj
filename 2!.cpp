#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int num[1000];
	for(int i=0;i<n;i++){
		scanf("%d",&num[i]);
	}
	int cnt = 1;
	for(int i = 0;i<n-1;i++){
		if(num[i]!=num[i+1]){
			cnt++;
		}
	}
	printf("%d\n",cnt);
	return 0;
}
