#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,N;
    scanf("%d %d",&n,&N);
    int a;
    int cnt=0;
    while(cnt<N){
        cnt++;
        scanf("%d",&a);
        if(a>n){
            printf("Too big\n");
        }
        else if(a<0){
            printf("Game Over\n");
            return 0;
        }
        else if(a<n){
            printf("Too small\n");
        }
        if(a==n){
            if(cnt==1){
                printf("Bingo!\n");
            }
            else if(cnt<=3&&cnt<=N){
                printf("Lucky You!\n");
            }
            else if(cnt>3&&cnt<=N){
                printf("Good Guess!\n");
            }
            return 0;

        }
    }
    printf("Game Over\n");
    return 0;

}
