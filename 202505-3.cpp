#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    while(cin >> n && n != -1) {
        int ans = 0;
        for(int i = 1; i <= n; i++) {
            ans += i * i;
        }
        //也可以直接代公式  ans = n * (n + 1) * (2 * n + 1) / 6;
        cout << ans << '\n';
    }
}