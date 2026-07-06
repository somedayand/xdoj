#include <stdio.h>
int main()
{
	char r;
	int a,b;
	scanf("%d%c%d",&a,&r,&b);
	switch(r){
		case'+':
			printf("%d+%d=%d",a,b,a+b);
			break;
		case'-':
			printf("%d-%d=%d",a,b,a-b);
			break;
		case'*':
			printf("%d*%d=%d",a,b,a*b);
			break;
		case'/':
			printf("%d/%d=%d",a,b,a/b);
			break;
		case'%':
			printf("%d%%%d=%d",a,b,a%b);
			break;
	}
	return 0;
	
}
