#include <stdio.h>

int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	int min = a;
    if (a == 0) {
        printf("%d", b);  // 
        return 0;
    }
    if (b == 0) {
        printf("%d", a);  // 
        return 0;
    }
	if(min==0){
		printf("0");
	}
	for(int i = min;i>=1;i--){
		if(a%i==0&&b%i==0){
			printf("%d",i);
			break;
		}
	}
	return 0;
}
