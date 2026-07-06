#include <iostream>
#include <string>
#include <cstring>
#include <vector>
#include <algorithm>

using namespace std;
void solve(){
    string s;
    cin>>s;
    int cnt=0;
    vector<int> v;
    int first=0;
    for(int i=0;i<s.size();i++){
        if(isdigit(s[i])){
            first=1;
            cnt*=10;
            cnt+=s[i]-'0';
            if(i==s.size()-1){
                v.push_back(cnt);
            }
        }
        else if(isalpha(s[i])&&first==1){
            v.push_back(cnt);
            cnt=0;
            first=0;
        }

    }
    sort(v.begin(),v.end());
    for(int i=v.size()-1;i>=0;i--){
        cout<<v[i]<<" ";
    }
    return;
}

int main(){

    solve();
    return 0;
}