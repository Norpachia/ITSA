#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, z;
    cin >> x >> y >> z;
    int n = x + y, sum = 1;
    for(int i = 2; i <= n; i++) {
        sum *= i;
    }
    for (int i = 0; i < z; ++i) {
        sum *= (n - i);
    }
    cout << sum << '\n';
}
// (x + y)! * [C (x + y) 取 z] * z! = n! * n! / (n - z)!
// x+y有 x+y+1個空隙 然後再減掉最前面那個  
        
