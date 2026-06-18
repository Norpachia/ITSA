#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> table;
    string line;
    while (cin >> line) {
        table.push_back(line);
    }

    int rows = table.size();
    int cols = table[0].size();

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            //掃描上下左右一格
            if(table[i][j] == 'b') {
                if(i - 1 >= 0 && table[i - 1][j] == '0') table[i - 1][j] = 'x';
                if(i + 1 < n  && table[i + 1][j] == '0') table[i + 1][j] = 'x';
                if(j - 1 >= 0 && table[i][j - 1] == '0') table[i][j - 1] = 'x';
                if(j + 1 < n  && table[i][j + 1] == '0') table[i][j + 1] = 'x';
            }
            //掃描四個方向直到遇到牆壁1或是邊界
            else if(table[i][j] == 'B') {
                // 往上掃描
                for (int r = i - 1; r >= 0; r--) {
                    if (table[r][j] == '1') break; // 遇到牆壁停止
                    if (table[r][j] == '0') table[r][j] = 'x';
                }
                // 往下掃描
                for (int r = i + 1; r < rows; r++) {
                    if (table[r][j] == '1') break;
                    if (table[r][j] == '0') table[r][j] = 'x';
                }
                // 往左掃描
                for (int c = j - 1; c >= 0; c--) {
                    if (table[i][c] == '1') break;
                    if (table[i][c] == '0') table[i][c] = 'x';
                }
                // 往右掃描
                for (int c = j + 1; c < cols; c++) {
                    if (table[i][c] == '1') break;
                    if (table[i][c] == '0') table[i][c] = 'x';
                }
            }
        }
    }
    int cnt = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (table[i][j] == '0') {
                cnt++;
            }
        }
    }
    cout << cnt;
}