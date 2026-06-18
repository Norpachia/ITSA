#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int s = 0; s * 50 <= t; ++s) {
        int cnt_s = t - s * 50;
        for (int a = 0; a * 10 <= cnt_s; ++a) {
            int cnt_a = cnt_s - a * 10;
            for (int b = 0; b * 5 <= cnt_a; ++b) {
                int c = cnt_a - b * 5;
                cout << s << " " << a << " " << b << " " << c << "\n";
            }
        }
    }
    //從最外層的迴圈跑進去 所以一開始s=0 a=0 b=0 c=t 接著b++ 變成s=0 a=0 b=1 c=t-5 然後一直慢慢加下去 再跑到a的迴圈 以同樣的邏輯慢慢加下去
}