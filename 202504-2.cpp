#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    string str;
    cin >> n;
    while (n--) {
        cin >> str;
        set<char> s;
        if(str.size() != 4) {
            cout << "Failure Input\n";
            continue;
        }
        for(int i = 0; i < 4; i++) {
            s.insert(str[i]);
        }
        if (s.size() == 3) cout << "Yes\n";
        else cout << "No\n";
    }
}
// 求4位數有三種不同的數字
