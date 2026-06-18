#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    double ans = 10000000;
    while(n--) {
        double m, k, hour;
        cin >> m >> k;
        hour = m / (k * 60.0);
        ans = min(hour, ans);
    }
    ans = floor(ans * 10.0 + 0.5) / 10.0; //乘以10 + 0.5 再無條件捨去 最後再把10除回去
    cout << fixed << setprecision(1) << ans << '\n';
}


