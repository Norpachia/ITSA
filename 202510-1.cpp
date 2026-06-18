#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, n;
    cin >> k >> n;
    int sum = 1000, ans = 0;
    sum -= k * n;
    while(sum >= 500) {
        sum -= 500;
        ans++;
    }
    while(sum >= 100) {
        sum -= 100;
        ans++;
    }
    while(sum >= 50) {
        sum -= 50;
        ans++;
    }
    while(sum >= 10) {
        sum -= 10;
        ans++;
    }
    while(sum >= 5) {
        sum -= 5;
        ans++;
    }
    while(sum >= 1) {
        sum -= 1;
        ans++;
    }
    cout << ans;
}