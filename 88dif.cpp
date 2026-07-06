#include <iostream>
#include <string>
#include <vector>

using namespace std;

void isbn(){
    string isbn;
    cin>>isbn;
    int mode=0;
    int n=isbn[0]-'0';
    mode+=n;
    for(int i=2;i<=4;i++){
        n=isbn[i]-'0';
        mode+=i*n;
        
    }
    //int m=isbn.substr(6,5)+'0';only one char
    int m=stoi(isbn.substr(6,5));
    for(int i=9;i>=5;i--){
        mode+=i*(m%10);
        m/=10;
    }
    string s=isbn.substr(0,12);
    mode%=11;
    if(mode==10&&isbn[12]=='X'){
        cout<<"Right";
    }
    else if(mode==isbn[12]-'0'){
        cout<<"Right";
    }
    else{
        if(mode==10){
            cout<<s<<"X";
        }
        else{
            cout<<s<<mode;
        }
    }
    return;

}

int main(){
    isbn();
    return 0;
}