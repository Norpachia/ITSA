#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, LED;
    cin >> n;
    while(n--) {
        cin >> LED;
        int l1 = LED, l2 = LED, ans1 = 0, ans2 = 0;
        while(l1 > 0) {
            if(l1 % 2 == 1) {
                ans1 += 1;
            }
            l1 /= 2;
        }
        while(l2 > 0) {
            int digit = l2 % 10;
            
            while(digit > 0) {
                if(digit % 2 == 1) {
                    ans2 += 1;
                }
                digit /= 2;
            }
            
            l2 /= 10;
        }
        cout << ans1 << " " << ans2 << "\n";
    }
}