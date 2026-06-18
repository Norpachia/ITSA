#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    int ticket;
    int lunch[1001];
    memset(lunch, 0, sizeof(lunch));
    for(int i = 0; i < n; i++) {
        cin >> ticket;
        lunch[ticket]++;
    }
    for(int i = 1; i <= 1000; i++) {
        if(lunch[i] >= t) {
            cout << i << "," << lunch[i] << '\n';
        }
    }
}
// 算編號(...)的午餐 投了幾票 有過t的輸出