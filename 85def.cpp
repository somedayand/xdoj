#include <iostream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string a,b;
    getline(cin,a);
    getline(cin,b);
    int max=0;
    for (char &c : a)
        c = toupper((unsigned char)c);

    for (char &c : b)
        c = toupper((unsigned char)c);
    double t=0;
    for(int j=0;j<a.size();j++){
        for(int i=1;i<=a.size()-j;i++){
            string c=a.substr(j,i);
            if(b.find(c)==string::npos){
                break;
            }
            else{
                max=max>i?max:i;
            }
        }
    }
    t=(double)max*2.0/(a.size()+b.size());
    printf("%.3f",t);
    return 0;

}