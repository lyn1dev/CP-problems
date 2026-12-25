#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  cout << "Division";
  ll a; cin >> a;
  if (1900 <=a) cout << " 1\n";
  else if (1600 <=a) cout << " 2\n";
  else if (1400 <=a) cout << " 3\n";
  else if (1399 <=a) cout << " 4\n";
  else cout << " 4\n";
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
