#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, v1 = 0, v2 = 0, v3 = 0, v4 = 0, v5 = 0, v6 = 0, v7 = 0;
    string codev, code1, code2, code3, str;
    cin >> codev >> code1 >> code2 >> code3;
    cin >> n;
    while(n--) {
        cin >> str;
        if(str == codev) {
            v1++;
        } 
        else if(str == code1 || str == code2 || str == code3) {
            v2++;
        }
        else if(str.substr(1) == code1.substr(1) || str.substr(1) == code2.substr(1) || str.substr(1) == code3.substr(1)) {
            v3++;
        }
        else if(str.substr(2) == code1.substr(2) || str.substr(2) == code2.substr(2) || str.substr(2) == code3.substr(2)) {
            v4++;
        }
        else if(str.substr(3) == code1.substr(3) || str.substr(3) == code2.substr(3) || str.substr(3) == code3.substr(3)) {
            v5++;
        }
        else if(str.substr(4) == code1.substr(4) || str.substr(4) == code2.substr(4) || str.substr(4) == code3.substr(4)) {
            v6++;
        }
        else if(str.substr(5) == code1.substr(5) || str.substr(5) == code2.substr(5) || str.substr(5) == code3.substr(5)) {
            v7++;
        }
    }
    cout << v1 << " " << v2 << " " << v3 << " " << v4 << " " << v5 << " " << v6 << " " << v7 << '\n';
    v1 *= 2000000;
    v1 += v2 * 200000; v1 += v3 * 40000; v1 += v4 * 10000; v1 += v5 * 4000; v1 += v6 * 1000; v1 += v7 * 200;
    cout << v1;
}
        
