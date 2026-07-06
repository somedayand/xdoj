#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct wenjian{
    int year;
    int month;
    int day;
    int content;
}mystruct;

int main()
{
    int n;
    scanf("%d",&n);
    mystruct a[100];
    for(int i=0;i<n;i++)
    {
        scanf("%d/%d/%d %d",&a[i].year,&a[i].month,&a[i].day,&a[i].content);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){//比较,strcmp>0-->a[i]>a[j]
            if(a[i].year<a[j].year){
                mystruct temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            else if(a[i].month<a[j].month&&a[i].year==a[j].year){
                mystruct temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            else if(a[i].day<a[j].day&&a[i].month==a[j].month&&a[i].year==a[j].year){
                mystruct temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            else if(a[i].day==a[j].day&&a[i].month==a[j].month&&a[i].year==a[j].year){
                if(a[i].content<a[j].content){
                    mystruct temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d/%d/%d %d\n",a[i].year,a[i].month,a[i].day,a[i].content);
    }
    return 0;
}
