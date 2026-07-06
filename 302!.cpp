#include <stdio.h>
int isPrime(int i)
{
	int k;
	for(k = 2;k<i;k++){
		if(i%k==0){
			return 0;
		}
	}
	return 1; 

}
int main()
{
	int p;
	scanf("%d",&p);
	int cnt = 0;
	int i = 2;
    int currentPrime=2;
	while(cnt< p){
		if(isPrime(i)){
			cnt++;
			currentPrime = i;
		}
		i++;
	}


	int sum=0;
	int q = 0;
	i = currentPrime;
	while(q<=10){
		if(isPrime(i)){
			sum+=i;
			q++;
		}
		i++;
	}
	printf("%d\n",sum);
	return 0;

}
