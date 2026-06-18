#include <bits/stdc++.h>
using namespace std;

struct Ticket {
    int id, a, b;
};

bool cmpA(Ticket t1, Ticket t2) {
    return t1.a > t2.a;
}
bool cmpB(Ticket t1, Ticket t2) {
    return t1.b > t2.b;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector <Ticket> ticket(n);
    for(int i = 0; i < n; i++) {
        cin >> ticket[i].a >> ticket[i].b;
        ticket[i].id = i + 1;
    }
    sort(ticket.begin(), ticket.end(), cmpA);
    sort(ticket.begin(), ticket.begin() + k, cmpB);
    cout << ticket[0].id << "\n";
}


