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

    ll prev;
    cin >> prev;
    //cout << prev<<endl;
    ll ops=0;
    for(int i=1;i<n;i++){
        ll temp=0;
        cin >> temp;
        //cout << temp<<endl;

        if(temp>=prev){
            prev=temp;
            continue;
        }
        else{
            ops = ops + (ll)(prev-temp);
        }
    }

    cout << ops;


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}