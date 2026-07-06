#include <stdio.h>

typedef struct{
    int xuehao;
    char name[20];
    int a;
    int b;
    int c;
}avgstruct;

int main()
{
    int n;
    scanf("%d",&n);
    avgstruct avg[n];
    for(int i=0;i<n;i++){
        scanf("%d %s %d %d %d",&avg[i].xuehao,avg[i].name,&avg[i].a,&avg[i].b,&avg[i].c);
    }
    double v[n];
    for(int i=0;i<n;i++){
        v[i]=(double)(avg[i].a+avg[i].b+avg[i].c)/3.0;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]<v[j]){
                double temp=v[i];
                v[i]=v[j];
                v[j]=temp;
                avgstruct tempstruct=avg[i];
                avg[i]=avg[j];
                avg[j]=tempstruct;
            }
            else if(v[i]==v[j]){
                if(avg[i].xuehao>avg[j].xuehao){
                    double temp=v[i];
                    v[i]=v[j];
                    v[j]=temp;
                    avgstruct tempstruct=avg[i];
                    avg[i]=avg[j];
                    avg[j]=tempstruct;
                }

            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d %s %.1f\n",avg[i].xuehao,avg[i].name,v[i]);
    }
    return 0;
}