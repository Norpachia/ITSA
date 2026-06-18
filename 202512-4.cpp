#include <bits/stdc++.h>
using namespace std;

int main() {
    int e1, e2;
    while(cin >> e1 >> e2) {
        if(e1 == 0 && e2 == 0) {
            break;
        }
        vector <int> first_pos(1001, -1); //用來記錄每個餘數第一次出現的位置
        int remainder = e1, len, pos = 0;
        string digits = "";
        while(remainder != 0) {
            if(first_pos[remainder] != -1) { //有出現一樣的餘數 開始循環
                len = pos - first_pos[remainder]; //扣掉餘數第一次出現的位置 可以排除掉小數前面不循環的部分
                break;
            }
            first_pos[remainder] = pos;

            //直式除法
            remainder *= 10;
            digits += to_string(remainder / e2);
            remainder %= e2;
            pos++;
            
        }
        cout << "0." << digits << "\n";
        cout << len << "\n";
    }
}
        
