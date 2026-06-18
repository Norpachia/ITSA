#include <bits/stdc++.h>
using namespace std;

int arr[1000][1000];
int visited[1000][1000];
int n, m;

void dfs(int x, int y) {
    if (x < 0 || x >= n || y < 0 || y >= m) {
        return;
    }
    if(visited[x][y]) return; 
    else visited[x][y] = 1;
    if(arr[x + 1][y] != 1) dfs(x + 1, y);
    if(arr[x][y + 1] != 1) dfs(x , y + 1);
    if(arr[x - 1][y] != 1) dfs(x - 1 , y);
    if(arr[x][y - 1] != 1) dfs(x , y - 1);
    return;
}

int main() {
    memset(arr, 0, sizeof(arr));
    memset(visited, 0, sizeof(visited));
    
    cin >> n >> m;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    int src1, src2;
    cin >> src1 >> src2;
    dfs(src1, src2);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(arr[i][j] == 0 && visited[i][j] == 0) {
                cout << "true\n";
                return 0;
            }
        }
    }
    cout << "false\n";
    return 0;
}
        
