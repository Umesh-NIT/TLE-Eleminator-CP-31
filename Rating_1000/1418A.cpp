#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin>>n;
        long long res = n;
        bool flag = true;
        while(true){ 
            flag = true;
            n  = res;
            while(n > 0){
                int digit = n % 10;
                if( (digit != 0) && (res % digit != 0)){
                    flag = false;
                    break;
                }
                n /= 10;
            }
            
            if(flag)break;
            res++;
        }
        cout<<res<<'\n';
    }

    return 0;
}