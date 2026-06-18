#include <bits/stdc++.h>
using namespace std;

int main() {
    double n;
    cin >> n;
    if(n <= 800) {
        n *= 0.9;
    }
    else if(n < 1500) {
        n *= 0.81;
    }
    else {
        n *= 0.711;
    }
    cout << fixed << setprecision(1) << n << '\n';
}


