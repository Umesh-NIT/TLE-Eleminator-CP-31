#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int d;
        cin>>d;
        int d1 = d + 1;
        bool flag = true;
        while(true){

            for (int i = 2; i * i <= d1; i++) {
                if (d1 % i == 0)flag = false;
            }
            d1++;
            if(flag)break;
            flag = true;
           
        }
        d1--;
        int d2 = d1 + d;
        flag = true;
        while(true){
            for (int i = 2; i * i <= d2; i++) {
                if (d2 % i == 0)flag = false;
            }
            if(flag)break;
            flag = true;
            d2++;
        }
        
        cout<< (d == 1 ? 6 : d1 * d2)<<'\n';
    }

    return 0;
}
