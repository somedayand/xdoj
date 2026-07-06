#include <stdio.h>
int main()
{
	int day,mog,card;
	scanf("%d",&day);
	scanf("%d",&mog);
	scanf("%d",&card);
	int t = card%10;
	printf("%d ",t);
	if(mog>=400){
		if(day == 1 || day == 3 || day == 5){	
			if(t%2!=0){
				printf("yes");
			}else{
				printf("no");
			}
		}
		if(day == 2 || day == 4){
			if(t%2==0){
				printf("yes");
			}else{
				printf("no");
			}
		}
		else{
			printf("no");
		}
	}
	else if(mog>=200&&mog<400){
        if(day==1){
			if(t == 1 || t == 6){
				printf("yes");
			}else{
				printf("no");
		    } 
	    }
		if(day==2){
			if(t == 2 || t == 7){
				printf("yes");
			}else{
				printf("no");
		    } 
	    }
	    if(day==3){
			if(t == 3 || t == 8){
				printf("yes");
			}else{
				printf("no");
		    } 
	    }
	    if(day==4){
			if(t == 4 || t == 9){
				printf("yes");
			}else{
				printf("no");
		    } 
	    }
	    if(day==5){
			if(t == 5 || t == 0){
				printf("yes");
			}else{
				printf("no");
		    } 
	    }
	    else{
	    	printf("no");
		}
	}
	else if(mog<200){
		printf("no");
	}
	return 0;
}
