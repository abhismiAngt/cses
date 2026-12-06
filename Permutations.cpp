#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

// odd even method to be used

const int MOD = 1e9 + 7;
const ll INF = 1e18;

void solve() {
    int n;
    cin >> n;
    if(n==2 || n==3){
        cout << "NO SOLUTION";
        return;
    }

    for(int i=2;i<=n;i+=2){cout<<i<<" ";}
    for(int i=1;i<=n;i+=2){cout<<i<<" ";}

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
