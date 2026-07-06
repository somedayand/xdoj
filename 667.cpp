#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct score{
    char name[100];
    char gender[3];
    double shu;
    int wu;
    int ying;
    int ti;
    double sum;
}mystruct;


int main()
{
    int n,m;
    mystruct a[100];
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%s %s %lf %d %d %d",a[i].name,a[i].gender,&a[i].shu,&a[i].wu,&a[i].ying,&a[i].ti);
        a[i].sum=(double)a[i].wu+a[i].shu+a[i].ying+a[i].ti;
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].sum<a[j].sum){
                mystruct temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            else if(a[i].sum==a[j].sum){
                if(a[i].shu<a[j].shu){
                    mystruct temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
                else{
                    if(a[i].gender[0]=='M'&&a[j].gender[0]=='F'){
                        mystruct temp=a[i];
                        a[i]=a[j];
                        a[j]=temp;
                    }
                }
            }
        }
    }
    for(int i=0;i<m;i++){
        printf("%s %s %.1lf %.1lf\n",a[i].name,a[i].gender,a[i].shu,a[i].sum);
    }
    return 0;
}