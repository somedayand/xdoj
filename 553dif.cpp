#include <iostream>
#include <string>
#include <vector>
using namespace std;

void solve()
{
    string s;
    cin>>s;
    string a="AAAA";//must“”
    string b="BBBB";
    if(s.find(a)==string::npos){
        if(s.find(b)==string::npos){
            cout<<"skip_both"<<endl;
        }
        else{
            cout<<"skip_head"<<endl;
        }
    }
    else{
        int begin=s.find(a);
        if(s.find(b)==string::npos){
            if(s.size()-begin-4<20){
                cout<<"skip_length"<<endl;
            }
            else{
                string temp=s.substr(begin+4,20);
                cout<<temp<<endl;
            }
        }
        else{
            int end=s.find(b);
            string temp=s.substr(begin+4,end-begin-4);
            cout<<temp<<endl;
        }
    }
    return;
}

int main()
{
    solve();
    return 0;
}