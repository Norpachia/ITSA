#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, d, s;
    cin >> n;
    while(n--) {
        cin >> d >> s;
        char arr[d][d];
        memset(arr, 'x', sizeof(arr));
        if(s == 1) {
            for(int i = 0; i < d; i++) {
                for(int j = 0; j < d; j++) {
                    if(d - i - 1 == j) {
                        arr[i][j] = '*';
                    }
                }
            }
        }
        else if(s == 2) {
            for(int i = 0; i < d; i++) {
                for(int j = 0; j < d; j++) {
                    if(i == j) {
                        arr[i][j] = '*';
                    }
                }
            }
        }
        else if(s == 3) {
            for(int i = 0; i < d; i++) {
                for(int j = 0; j < d; j++) {
                    if(j == d - 1) {
                        arr[i][j] = '*';
                    }
                }
            }
        }
        else {
            for(int i = 0; i < d; i++) {
                for(int j = 0; j < d; j++) {
                    if(j == 0) {
                        arr[i][j] = '*';
                    }
                }
            }
        }
        for(int i = 0; i < d; i++) {
            for(int j = 0; j < d; j++) {
                cout << arr[i][j];
                if (j < d - 1) {
                    cout << " "; 
                }
            }
            cout << '\n';
        }
        
    }
}


