#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const int MOD = 1e9 + 7;
const ll INF = 1e18;

void solve() {
    ll n;
    cin >> n;

    ll sumn = (ll)(n*(n+1)/2);

    ll sum=0;
    for(int i=0;i<n-1;i++){
        ll temp;
        cin >>temp;
        sum = (ll)(sum+temp);
    }
    cout<<sumn-sum;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}