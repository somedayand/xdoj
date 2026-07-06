#include <stdio.h>
int main()
{
	int pay;
	scanf("%d",&pay);
	int a = 100,m = 0;
	int b = 50,c = 20,d = 10,e = 5,f = 1;
	if(pay>0){
		m=pay/100;
		pay = pay%100;
		printf("%d ",m);
		if(pay>0){
			m=pay/50;
			pay = pay%50;
			printf("%d ",m);
			if(pay>=0){
				m=pay/20;
				pay=pay%20;
				printf("%d ",m);
				if(pay>=0){
					m=pay/10;
					pay=pay%10;
					printf("%d ",m);
					if(pay>=0){
						m=pay/5;
						pay=pay%5;
						printf("%d ",m);
						if(pay>=0){
							m=pay;
							printf("%d",m);
						}
					}
				}
			}
		}
	}
	return 0;
}

