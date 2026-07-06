#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
typedef struct{
    int date;
    char name[100];
    double s;
    double l;
    double t;
    int count;
}mystruct;

int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    mystruct a[100];
    int i=0;
    while(scanf("%d %s %lf %lf %lf",&a[i].date,&a[i].name,&a[i].s,&a[i].l,&a[i].t)!=EOF){
        a[i].count = 1;
        i++;
    }
    int c=0;
    for(int j=0;j<i-1;j++){
        for(int k=j+1;k<i;k++){
            if(strcmp(a[j].name,a[k].name)==0&&a[j].t!=0){
                a[j].s+=a[k].s;
                a[j].l+=a[k].l;
                a[j].t+=a[k].t;
                a[j].count++;
                a[k].t=0;

            }
        }
        c++;
    }
    int z=0;
    for(int j=0;j<i;j++){
        if(a[j].t!=0){
            a[j].s /= a[j].count;
            a[j].l /= a[j].count;
            a[j].t /= a[j].count;
        }
    }
    for(int j=0;j<i-1;j++){
        for(int k=j+1;k<i;k++){
            if(a[j].t!=0&&a[k].t!=0&&a[j].s<a[k].s){
                mystruct temp=a[j];
                a[j]=a[k];
                a[k]=temp;

            }
        }
    }
    for(int j=0;j<i-1;j++){
        for(int k=j+1;k<i;k++){
            if(a[j].t!=0&&a[k].t!=0&&a[j].s==a[k].s&&a[j].l<a[k].l){
                mystruct temp=a[j];
                a[j]=a[k];
                a[k]=temp;

            }
        }
    }
    for(int j=0;j<i-1;j++){
        for(int k=j+1;k<i;k++){
            if(a[j].t!=0&&a[k].t!=0&&a[j].s==a[j].s&&a[k].l==a[j].l&&a[j].t>a[k].t){
                mystruct temp=a[j];
                a[j]=a[k];
                a[k]=temp;

            }
        }
    }
    int y=0;
    while(y<m){
        for(int j=0;j<i;j++){
            if(a[j].t!=0){
                printf("%s %.1lf %.1lf %.1lf\n",a[j].name,a[j].s,a[j].l,a[j].t);
                y++;
            }
        }
    }
    return 0;
}
