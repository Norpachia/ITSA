#include <bits/stdc++.h>
using namespace std;

int main() {
    double n;
    for(int i = 0; i < 5; i++) {
        cin >> n;
        n *= 10;
        int ans = 0;
        while(1) {
            ans++;
            if(n  <= 100) {
                cout << ans << '\n';
                break;
            }
            n -= 22;
        }
    }
}
     
        
