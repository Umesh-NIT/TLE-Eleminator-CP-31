#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int opening = 0, closing = 0;
        int operation = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == '('){
                opening++;
            }
            else{
                closing++;
            }
            if(opening < closing) {
                operation += (closing - opening);
                opening = closing;
            }
        }
        cout<<operation<<'\n';

    }

    return 0;
}