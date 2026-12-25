#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  ll tick; cin >> tick;
  if (((tick/100000)+((tick/10000)-10*(tick/100000)) + ((tick/1000)-10*(tick/10000))) == (((tick/100)-10*(tick/1000)) + ((tick/10)-10*(tick/100)) + ((tick/1)-10*(tick/10)))) cout << "YES\n"; else cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
