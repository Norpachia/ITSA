#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
        vector <int> vc, sorted_vc;
        int tmp;
        for(int i = 0; i < n; i++) {
            cin >> tmp;
            vc.push_back(tmp);
            sorted_vc.push_back(tmp);
        }
        sort(sorted_vc.begin(), sorted_vc.end());
        int ans = 0, index = 0;
        while (vc.size() > 1) {
            for(int i = 0; i < vc.size(); i++) {
                /*每次合成當前最小的伺服器，sorted_vc存放排序過的伺服器*/
                if(vc[i] == sorted_vc[index]) {
                    if(i + 1 == vc.size()) {
                        ans += vc[i - 1];
                        vc.erase(vc.begin() + i);
                        break;
                    }
                    if(i == 0) {
                        ans += vc[i + 1];
                        vc.erase(vc.begin() + i);
                        break;
                    }

                    if(vc[i + 1] > vc[i - 1]) {
                        ans += vc[i - 1];
                        vc.erase(vc.begin() + i);
                    }
                    else {
                        ans += vc[i + 1];
                        vc.erase(vc.begin() + i);
                    }
                    break;
                }
            }
            index++;   
        }
        cout << ans << '\n';

}
/*每次從最小的開始合成*/