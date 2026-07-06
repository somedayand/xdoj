#include <iostream>
#include <string>
#include <stack>
#include <map>
#include <algorithm>
using namespace std;

int main(){
    string str;
    cin>>str;
    stack<char> s;
    map<char,char> map_catch={
        {'}','{'},
        {']','['},
        {')','('}
    };
    bool is_matched=true;
    for(char c:str){
        if(c=='{' || c=='[' || c=='('){
            s.push(c);
        }
        else if(c=='}' || c==']' || c==')'){
            if(s.empty()||s.top()!=map_catch.at(c)){
                is_matched=false;
                break;
            }
            s.pop();
        }
    }
    if(is_matched){
        cout<<"yes\n"<<endl;
    }
    else{
        cout<<"no\n"<<endl;
    }
    return 0;
}