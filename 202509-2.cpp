#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    int arr[m][n];
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(arr[i][j] == 1) {
                cout << "9";
                if(j != n - 1) cout << " ";
                continue;
            }
            int ans = 0;
            if(j - 1 >= 0 && i - 1 >= 0) ans += arr[i - 1][j - 1];  
            if(i - 1 >= 0) ans += arr[i - 1][j];
            if(j + 1 < n && i - 1 >= 0) ans += arr[i - 1][j + 1];
            if(j - 1 >= 0) ans += arr[i][j - 1];
            if(j + 1 < n) ans += arr[i][j + 1];
            if(j - 1 >= 0 && i + 1 < m) ans += arr[i + 1][j - 1];
            if(i + 1 < m) ans += arr[i + 1][j];
            if(j + 1 < n && i + 1 < m) ans += arr[i + 1][j + 1];
            cout << ans;
            if(j != n - 1) cout << " ";
        }
        cout << '\n';
    }
}