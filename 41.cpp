#include <stdio.h>

int main()
{
    int n,a;
    scanf("%d",&n);
    int sum = 0;
    double avg = 0;
    int q=0,w=0,e=0,r=0,t=0,y=0;
    for(int i = 1;i<=n;i++){
        scanf("%d",&a);
        sum += a;
        if(a>=0&&a<=50){
            q += 1;
        }
        else if(a>=51&&a<=100){
            w += 1;
        }
        else if(a>=101&&a<=150){
            e += 1;
        }
        else if(a>=151&&a<=200){
            r += 1;
        }
        else if(a>=201&&a<=300){
            t += 1;
        }
        else if(a>300){
            y += 1;
        }

    }
    avg = (double)sum/n;//type
    printf("%.2lf\n",avg);
    printf("%d %d %d %d %d %d",q,w,e,r,t,y);
    return 0;
}