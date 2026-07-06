#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string s;
    cin >> s;
    char cur=0;
    int num=0;
    for(int j=0;j<s.size();j++){
        if(isalpha(s[j])){
            if(cur!=0){
                int cnt=num>0? num : 1;
                cout<<string(cnt,cur);
            }
            cur=s[j];
            num=0;
        }
        if(isdigit(s[j])){
            num=num*10+s[j]-'0';
        }
    }
    if(cur!=0){
        int cnt=num>0? num : 1;
        cout<<string(cnt,cur);
    }
    cout<<endl;
    return 0;
}