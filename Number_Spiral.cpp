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
    ll n;
    cin >>n;

    for(int i=0;i<n;i++){
        ll r,c;
        cin >>r;
        cin >>c;
        ll maxe = max(r,c);
        ll dai = maxe*(maxe-1)+1;
        if(maxe==r){
            if(maxe%2==0){
                ll ans = (maxe-c) + dai;
                cout << ans<<endl;
            }
            else{
                ll ans = dai - (maxe-c);
                cout << ans<<endl;
            }
        }
        else{
            if(maxe%2==0){
                ll ans = dai - (maxe-r);
                cout << ans<<endl;
            }
            else{
                ll ans = (maxe-r) + dai;
                cout << ans<<endl;
            }
            
        }

        

    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
