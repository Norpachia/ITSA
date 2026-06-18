#include <bits/stdc++.h>
using namespace std;

int main() {
    char arr[8][8];
    for(int i = 0; i < 8; i++) {
        for(int j = 0; j < 8; j++) {
            cin >> arr[i][j];
        }
    }
    vector <pair<int, int>> ans;
    for(int i = 0; i < 8; i++) {
        for(int j = 0; j < 8; j++) {
            if(j - 1 >= 0 && i - 1 >= 0 && arr[i][j] == arr[i - 1][j - 1])  {
                ans.push_back({i, j});  
            }
            else if(i - 1 >= 0 && arr[i][j] == arr[i - 1][j]) {
                ans.push_back({i, j}); 
            }
            else if(j + 1 < 8 && i - 1 >= 0 && arr[i][j] == arr[i - 1][j + 1]) {
                ans.push_back({i, j});
            }
            else if(j - 1 >= 0 && arr[i][j] == arr[i][j - 1]) {
                ans.push_back({i, j});
            }    
            else if(j + 1 < 8 && arr[i][j] == arr[i][j + 1]) {
                ans.push_back({i, j});
            }
            else if(j - 1 >= 0 && i + 1 < 8 && arr[i][j] == arr[i + 1][j - 1]) {
                ans.push_back({i, j});
            }
            else if(i + 1 < 8 && arr[i][j] == arr[i + 1][j]) {
                ans.push_back({i, j});
            }
            else if(j + 1 < 8 && i + 1 < 8 && arr[i][j] == arr[i + 1][j + 1]) {
                ans.push_back({i, j});
            }
        }
    }
    for(auto &i : ans) {
        cout << "(" << i.first << "," << i.second << ")\n";
    }
}

        
