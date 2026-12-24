#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;
    string s;
    cin>>s;
    bool flag = false;
    for(int i = 1;i < n; i++){
        if(s[i] < s[i - 1]){
            cout<<"YES"<<'\n';
            cout<<i << " "<<i + 1<<'\n';
            flag = true;
            break;
        }
    }
    if(!flag)cout<<"NO"<<'\n';
    return 0;
}