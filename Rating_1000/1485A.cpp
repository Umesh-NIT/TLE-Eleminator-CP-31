#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int ans = INT_MAX;
        int operation = INT_MAX;
        int temp = 0;
        int x = b;
        if(b == 1){
            b++;
        }
    
        while(true){
           temp = floor(log(a) / log(b) + 1e-10) + 1;
            temp += b - x;
            
            if(temp > operation)break;
            operation = min(operation , temp);
            b++;
        }
    
        // for (int i = max(2, b); ; i++) {
        //     int cnt = i - b;
        //     cnt += (int)(log(a) / log(i)) + 1;

        //     ans = min(ans, cnt);

        //     if (cnt >= ans && i > b + 1) break;
        // }

        cout << (x > a ?  1 : operation) << '\n';
    

    }

    return 0;
}