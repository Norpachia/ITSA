#include <bits/stdc++.h>
using namespace std;

struct Player {
    int id, kills, assist;
};

bool cmp(Player a, Player b) {
    if (a.kills != b.kills) return a.kills > b.kills; 
    if (a.assist != b.assist) return a.assist > b.assist;
    return a.id < b.id;    
}

int main() {
    int n; 
    cin >> n;
    vector <Player> player(n);
    for(int i = 0; i < n; i++) {
        cin >> player[i].id >> player[i].kills >> player[i].assist; 
    }
    sort(player.begin(), player.end(), cmp);
    for(int i = 0; i < n; i++) {
        cout << player[i].id << " " << player[i].kills << " " << player[i].assist << '\n';
    }
}
        
