#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, z;
    cin >> x >> y >> z;
    int ans = 0;
    ans += x * 20 + y * 25;
    while(x >= 3 && y >= 2) {
        x -= 3;
        y -= 2;
        z -= 1;
    }
    if(z >= 0) ans += (z * 30);
    cout << ans;
}