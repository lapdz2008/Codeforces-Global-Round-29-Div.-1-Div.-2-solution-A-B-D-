#include <bits/stdc++.h>
#define LAPDZ ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)
#define task "lapdz"
#define el '\n'
#define pb push_back
#define fi first
#define se second
#define sz(x) x.size()
#define reset(x) memset(x, (int)0, sizeof(x))
#define all(x) x.begin(),x.end()    
#define FOR(i, a, b) for(ll i = (a); i < (b); i++)
#define FORD(i, a, b) for(ll i = (a); i > (b); i--)
#define REP(i,a,b) for(ll i = (a); i <= (b);i++)
#define REPD(i,a,b) for(ll i = (a); i >= (b); i--)
#define turn_on(i, m) (m |= (1LL << i))
#define turn_off(i, m) (m &= ~(1LL << i))
#define bit(x, i) ((x >> i) & 1)
#define MASK(i) (1LL<<(i))
#define c_bit(i) __builtin_popcountll(i)

using namespace std;
typedef long long ll;
typedef double db;
typedef unsigned long long ull;

const ll MOD = 1e9+7;
const ll maxn = 1e6+7;

signed main(){
    LAPDZ;
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    ll test;
    cin >> test;
    while(test--){
        ll n;
        cin >> n;
        vector<ll> a(n);
        FOR(i,0,n) {
            cin >> a[i];
        }
        sort(all(a));
        vector<pair<ll,ll>> groups;
        for(ll i = 0; i < n; ){
            ll j = i;
            while(j < n && a[j] == a[i]) j++;
            groups.push_back({j - i, a[i]});
            i = j;
        }
        sort(all(groups), [](const auto& A,const auto& B){
            if(A.fi != B.fi) return A.fi>B.fi;
            return A.se>B.se;
        });

        ll A=0,B=0;
        ll cnt = 0;
        for(auto &it : groups){
            ll c = it.fi;
            ll l = it.se;
            ll ali_moves = (l + (cnt == 0)) / 2;
            ll bob_moves = l - ali_moves;
            A+= ali_moves * c;
            B+= bob_moves * c;
            if(l & 1) cnt ^= 1;
        }
        cout << A << ' ' << B << el;
    }
    return 0;
}