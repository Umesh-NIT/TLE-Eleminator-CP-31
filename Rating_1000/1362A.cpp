#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin>>a>>b;
        if(a == b){
            cout<<0<<'\n';
            continue;
        }
        if(b > a)

            swap(a, b);
        int cnt  = 0;
        if(a % b != 0){
            cout<<-1<<'\n';
            continue;
        }
        bool flag = false;
        while(a != b){
            if (a % 8 == 0 && a / 8 >= b) {
                a /= 8;
            }
            else if (a % 4 == 0 && a / 4 >= b) {
                a /= 4;
            }
            else if (a % 2 == 0 && a / 2 >= b) {
                a /= 2;
            }
            else {
                cout<<-1<<'\n';
                flag = true;
                break;
            }
            cnt++;
        }
        if(!flag)cout<<cnt<<'\n';

    }

    return 0;
}