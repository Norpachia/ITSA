#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t, tmp;
    cin >> n >> t;
    map <int, int> mp;
    while(n--) {
        cin >> tmp;
        mp[tmp]++;
    }
    for(auto &i : mp) {
        if(i.second >= t) {
            cout << i.first << "," << i.second << '\n';
        }
    }
}

