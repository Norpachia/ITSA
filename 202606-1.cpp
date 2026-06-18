#include <bits/stdc++.h>
using namespace std;

int main() {
    int h1, m1, h2, m2;
    cin >> h1 >> m1 >> h2 >> m2;
    m1 += h1 * 60;
    m2 += h2 * 60;
    int ans = m2 - m1;
    ans /= 30;
    if(ans <= 4) {
        ans *= 30;
    }
    else if(ans <= 8) {
        ans -= 4; ans *= 40;
        ans += 120;
    }
    else {
        ans *= 60;
        ans -= 200;
    }
    cout << ans << '\n';
}


