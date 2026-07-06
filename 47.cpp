#include <stdio.h>

int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	double t = 0;
	t = a+(double)b/60.0;
	double T = 4*t*t/(t+2)-20;
	printf("%.2f",T);
	return 0;
}

