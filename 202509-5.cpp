#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int target = 11; // 124653
    int factorial[6] = {1, 1, 2, 6, 24, 120};
    while(n--) {
        vector <int> start;
        string tmp;
        cin >> tmp;
        for(int i = 0; i < tmp.size(); i+=2) {
            start.push_back(int(tmp[i] - '0'));
        }
        int ans = 0;
        for(int i = 0; i < 6; i++) {
            int cnt = 0;
            for(int j = i + 1; j < 6; j++) {
                if(start[j] < start[i]) {
                    cnt++;
                }
            }
            ans += cnt * factorial[6 - i - 1];
        }
        ans = abs(ans - target) + 1;
        cout << ans << '\n';
    }
}    
/*
234651 一位一位看
第一位2的右邊 只有1比他小 代表已1為開頭的序列都會比他小 這會有5! = 120個
第二位3的右邊 1比小 4!個排列比她小
...
第四位6 51比她小 所以有2*2!個排列比她小
最後有120 + 24 + 6 + 4 + 1 + 0 = 155個比他小 他是第156個
*/