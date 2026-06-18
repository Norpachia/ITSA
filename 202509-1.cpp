#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    int a, b, c;//a, b, c 分別代表跑步, 跳遠, 仰臥起坐
    cin >> n;
    while(n--) {
        cin >> a >> b >> c;
        if(a >= 60 && b >= 60 && c >= 60) {
            cout << "P\n";
        }
        else if(((a >= 60 && b >= 60) || (a >= 60 && c >= 60) || (b >= 60 && c >= 60)) && (a + b + c) >= 240) {
            cout << "P\n";
        }
        else if(((a >= 60 && b >= 60) || (a >= 60 && c >= 60) || (b >= 60 && c >= 60)) && (a + b + c) < 240) {
            cout << "M\n";
        }
        else if((a >= 85) || (b >= 85) || (c >= 85)) {
            cout << "M\n";
        }
        else {
            cout << "F\n";
        }
    }
}