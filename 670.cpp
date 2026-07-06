#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
typedef struct satisfaction{
    char name[100];
    int c;
    int f;
    int t;
    int s;
    int sum;
    char rate[2];
}mystruct;

int main()
{
    mystruct a[1000];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s %d %d %d %d",a[i].name,&a[i].c,&a[i].f,&a[i].t,&a[i].s);
        a[i].sum=a[i].c+a[i].f+a[i].t+a[i].s;
        if(a[i].sum>23){
            a[i].rate[0]='A';
        }
        else if(a[i].sum>16){
            a[i].rate[0]='B';
        }
        else{
            a[i].rate[0]='C';
        }

    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].sum<a[j].sum){
                mystruct temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            else if(a[i].sum==a[j].sum){
                if(strcmp(a[i].name,a[j].name)>0){
                    mystruct temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%s %d %c\n",a[i].name,a[i].sum,a[i].rate[0]);
    }
    return 0;
}
