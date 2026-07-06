#include <iostream>
#include <string>
using namespace std;

void solve(){
    string s;
    cin>>s;
    getchar();
    string str;
    while(getline(cin,str)){
        if(str=="pwd"){
            cout<<s<<endl;
            break;
        }
        string temp=str.substr(3);
        if(str[3]=='/'){
            s.clear();
            s+=temp;
        }
        else if(str[3]=='.'){
            if(s !="/"){
                int pos=s.find_last_of('/');
                if(pos==0){
                    s="/";
                }
                else s.erase(pos);
            }
            
        }
        else{
            if(s!="/") s+="/";
            s+=temp;
        }
    }
    return;

}

int main()
{
    solve();    
    return 0;
}
