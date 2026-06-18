#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[25], n;
    arr[0] = 1; arr[1] = 2;
    for(int i = 2; i < 25; i++) {
        arr[i] = arr[i - 1] + arr[i - 2];
    }
    while(cin >> n) {
        cout << arr[n - 1] << '\n';
    }
}
     
        
