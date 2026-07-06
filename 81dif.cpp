#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <vector>

using namespace std;
int main()
{
    string ch;
    int n,m;
    cin>>ch>>n>>m;
    string s;
    if(n==1){
        s=ch;
    }else if(n==0){
        s=ch;
        transform(s.begin(),s.end(),s.begin(),::tolower);
    }
    string t,st;
    int flag=0;
    for(int i=0;i<m;i++){
        flag=0;
        cin>>t;
        if(n==1){
            st=t;
            for(size_t j=0;j<st.size()-s.size()+1;j++){
                for(size_t k=0;k<s.size();k++){
                    flag=1;
                    if(st[j+k]!=s[k]){
                        flag=0;
                        break;
                    }
                }
                if(flag==1){
                    cout<<t<<"\n";
                    break;
                }
            }
        }
        if(n==0){
            st=t;
            transform(st.begin(),st.end(),st.begin(),::tolower);
            for(size_t j=0;j<st.size()-s.size()+1;j++){
                for(size_t k=0;k<s.size();k++){
                    flag=1;
                    if(st[j+k]!=s[k]){
                        flag=0;
                        break;
                    }
                }
                if(flag==1){
                    cout<<t<<"\n";
                    
                }
            }
        }
    }
    return 0;
    
}