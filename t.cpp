#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    
    vector<int> even, odd;
    for(int x : a) {
        if(x % 2 == 0) even.push_back(x);
        else           odd.push_back(x);
    }
    
    sort(even.rbegin(), even.rend());   // 降序
    sort(odd.rbegin(),  odd.rend());
    
    for(int x : even) cout << x << ' ';
    for(int x : odd)  cout << x << ' ';
    cout << endl;
    return 0;
}