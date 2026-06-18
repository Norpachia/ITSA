#include <bits/stdc++.h>
using namespace std;
int n;
char arr[1200][1200], visited[1200][1200];

void dfs(int x, int y) {
    if (x < 0 || x >= n || y < 0 || y >= n) {
        return;
    }
    if(visited[x][y]) return; 
    else visited[x][y] = 1;
    if(arr[x + 1][y] != '1') dfs(x + 1, y);
    if(arr[x][y + 1] != '1') dfs(x , y + 1);
    if(arr[x - 1][y] != '1') dfs(x - 1 , y);
    if(arr[x][y - 1] != '1') dfs(x , y - 1);
    return;
}

int main() {
    cin >> n;
    memset(visited, 0, sizeof(visited));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    int ans = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(arr[i][j] == '0' && visited[i][j] == 0) {
                dfs(i, j);
                ans++;
            }
        }
    }
    cout << ans << '\n';
}


