#include <stdio.h>
int main()
{
	const double PI=3.14;
	double a;
	scanf("%lf",&a);
	double V = 4.0/3.0*PI*a*a*a;
	printf("%.2f",V);
	return 0;
}
