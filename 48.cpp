#include <stdio.h>
int main()
{
	int n,m,q,r;
	scanf("%d %d %d %d",&n,&m,&q,&r);
	if(q == n/m&&r == n%m){
	    printf("yes");
	}else{
	    printf("%d %d",n/m,n%m);
	}
	return 0;
}
