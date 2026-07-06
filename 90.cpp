#include <stdio.h>
int main()
{
	int a;
	scanf("%d",&a);
	int t,sum;
	for(int i=1;i<=3;i++){
		t = a;
		a = a/10;
		t = t%10;
		sum += t;
	}
	printf("%d",sum);
	return 0;
}
