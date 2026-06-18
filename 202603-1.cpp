#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    while(n--) {
        cin >> m;
        if(m <= 12) {
            cout << m * 60 << '\n';
        }
        else if(m < 40) {
            cout << m * 60 * 0.85 << '\n';
        }
        else {
            cout << m * 60 * 0.65 << '\n';
        }
    }
}

        
