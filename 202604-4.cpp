#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int arr[n][n];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    int x1, y1, x2, y2;
    while(m--) {
        cin >> x1 >> y1 >> x2 >> y2;
        int ans = 0;
        for(int i = x1 - 1; i <= x2 - 1; i++) {
            for(int j = y1 - 1; j <= y2 - 1; j++) {
                ans += arr[i][j];
            }
        }
        cout << ans << '\n';
    }
}
        
