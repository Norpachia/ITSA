#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    cin >> n;
    cin.ignore();
    while(n--) {
        string str;
        getline(cin, str);
        int ans = 0;
        map <char , int> target = { {'L', 1}, {'Z', 2}, {'E', 3}, {'A', 4}, {'S', 5},
        {'H', 6}, {'J', 7}, {'B', 8}, {'G', 9}, {'O', 10} };

        for(int i = 0; i < str.size(); i++) {
            char c = toupper(str[i]);
            if(target.find(c) != target.end()) {
                ans += target[c];
            }
        }
        cout << ans << '\n';
    }
}
        
