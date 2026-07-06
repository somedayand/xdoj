
#include <iostream>
using namespace std;
#include <vector>
#include <string>

typedef struct node{
    string m;
    string k;
}mystruct;
void solve()
{
    int n;
    mystruct a[1000];
    int cnt=0;
    string s;
    cin>>n>>s;
    vector<string> str[1000];
    for(int i=0;i<1000;i++){
        cin>>str[i];
        if(str[i][0]=='%'){
            break;
        }
        else{
            a[cnt].m=str[i];
            cnt++;
        }
    }
    int len=s.size();
    int l=1;
    if(s[len-1]=='?'){
        for(int i=0;i<len-1;i++){
            for(int l=1;l<len-i;l++){
                string b=s.substr(i,l);
                for(int j=0;j<cnt;j++){
                    if(a[j].m.find(b)!=string::npos){
                        cout<<a[j].m<<endl;
                    }
                }
            }

        }
    }
    else{
        string b=s.substr(0,len-1);
        for(int i=0;i<cnt;i++){
            if(a[i].m.find(b)!=string::npos){
                cout<<a[i].m<<endl;
            }
        }
    }
    return;
}

int main()
{
    solve();
    return 0;
}