#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        char c; 
        cin>>c;
        string s;
        cin>>s;
        int maxi = 0;
        int cnt = -1;        
        for (int i = 2 * n - 1; i >= 0; i--) {
            if (s[i % n] == 'g') {
                cnt = i;
            }
            if (i < n && s[i] == c) {
                maxi = max(maxi, cnt - i);
            }
        }

        cout << maxi << '\n';
    }

    return 0;
}