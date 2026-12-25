#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  ll a, b, c; cin >> a >> b >> c;
  if (a+b==c || a+c==b || c+b==a){
    cout << "YES\n";
  } else cout << "NO\n";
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
