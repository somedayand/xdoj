#include <stdio.h>
int main()
{
	int n =0;
	scanf("%d",&n);

    int cnt = 1;
    int t = n;
    int m = n;
    int sum = 0;
	while(t>0){
		t/=10;
		cnt++;
	}
	for(int i = 1;i<=cnt;i++){
		m = n%10;
		n/=10;
		sum +=m;
	}
	printf("%d",sum);
	return 0;
}
