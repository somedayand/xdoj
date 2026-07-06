#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>
#include <cstdio>

struct students{
    int id;
    int time;
};
bool cmp(const students &a, const students &b){
    if(a.time != b.time){
        return a.time > b.time;
    }
    return a.id < b.id;
}
int main(){
    int n;
    cin >>n;
    vector<students> student;
    int id,t1,t2,t3,t4;
    vector<int> time(105,0);
    bool visited[105] = {false};
    for(int i = 0; i < n; i++){
        scanf("%d %d:%d %d:%d",&id,&t1,&t2,&t3,&t4);
        int begin = t1*60+t2;
        int end = t3*60+t4;
        time[id]+= end-begin;
        visited[id] = true;
    }
    for(int i=0;i<100;i++){
        if(visited[i] == true){
            student.push_back(students{i,time[i]});
        }
    }
    sort(student.begin(),student.end(),cmp);
    for(size_t i=0;i<student.size();i++){
        cout<<student[i].id<<" "<<student[i].time<<endl;
    }
    return 0;
}