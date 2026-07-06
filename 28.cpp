#include <stdio.h>
int ren(int year){
	int rennian = 0;
	if(year%4==0){
		if(year%100!=0){
			rennian = 1;
		}
		if(year%400==0){
			rennian = 1;
		}
	}
	return rennian;
}

int main()
{
	int y,m;
	scanf("%d %d",&y,&m);
	if(m==1||m==3||m==5||m==7||m==8||m==10||m==12){
		printf("31");
	}
	else if(m==9||m==4||m==6||m==11){
		printf("30");
	}
	else if(m==2){
		if(ren(y)==1){
			printf("29");
		}else{
			printf("28");
		}
	}
	return 0;
}
