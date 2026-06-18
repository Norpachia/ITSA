#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    string key, full_text;
    cin >> n;
    while(n--) {
        cin >> key >> full_text;
        int ans = 0;
        for(int i = 0; i < full_text.size() - key.size() + 1; i++) {
            /* key一個一個對上去找full_text 符合就ans++ 不對就往後一格 重新看對不對
            book (key)
             book (key)
            bookstore (full_text)
            */ 
            int f = 0;
            for(int j = 0; j < key.size(); j++) {
                if(key[j] != full_text[j + i]) {
                    f = 1; // 不符合，往下一格找
                    break;
                }
            }
            if(f != 1) ans++;
        }
        cout << ans << '\n';
    }
}