#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, r, b;
        cin>>n>>r>>b;
        int k = (r /(b + 1));
        int rem = r % (b + 1);
        for(int i = 0; i < b; i++){
            int cnt = k;
            if(rem > 0){
                cnt++;
                rem--;
            }
            for(int i = 0; i < cnt; i++)cout<<'R';
            cout<<'B';
        }
        int cnt = k;
        if (rem > 0) cnt++;
        for(int i = 0; i < cnt; i++)cout<<'R';
        cout<<endl;
    }

    return 0;
}