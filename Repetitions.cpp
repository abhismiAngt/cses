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
    
    string s;
    cin >> s;

    ll maxc=1;
    ll currc=1;
    for(int i=1;i<sz(s);i++){
        if(s[i]!=s[i-1]){
            maxc=(ll)max(maxc,currc);
            currc=1;
            
        }
        else{
            currc++;
        }

    }
    maxc=(ll)max(maxc,currc);
    cout <<maxc;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}