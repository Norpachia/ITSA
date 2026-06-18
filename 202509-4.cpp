#include <bits/stdc++.h>
using namespace std;

struct Player {
    int id, score1, score2;
};

bool cmp(Player a, Player b) {
    return a.score1 > b.score1;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<Player> player(n);
    for(int i = 0; i < n; i++) {
        cin >> player[i].score1 >> player[i].score2;
        player[i].id = i + 1;
    }
    sort(player.begin(), player.end(), cmp);

    int max = 0, ans = 0;
    for (int i = 0; i < k; i++) {
        if (player[i].score2 > max) {
            max = player[i].score2;
            ans = player[i].id;
        }
    }
    cout << ans;
}