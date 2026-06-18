#include <bits/stdc++.h>
using namespace std;

int main() {
    string table, message;
    string ans = "";
    cin >> table; cin.ignore();
    getline(cin, message);
    for(int i = 0; i < message.size(); i++) {
        if(isalpha(message[i])) {
            char c = toupper(message[i]);
            int index = c - 'A';
            ans += table[index];
        }
    }

    for (int i = 0; i < ans.length(); i++) {
        if (i > 0 && i % 5 == 0) {
            cout << " ";
        }
        cout << ans[i];
    }
    int remainder = ans.length() % 5;
    if (remainder != 0) {
        for (int i = 0; i < 5 - remainder; i++) {
            cout << "-";
        }
    }
}