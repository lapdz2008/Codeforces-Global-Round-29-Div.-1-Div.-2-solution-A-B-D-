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
        ll n; cin >> n;
        ll m = n * 2;
        vector<ll> a(m + 1, 0);
        vector<char> c(m + 1, 0);
        ll current = 1;
        for(ll k = n; k >= 1; --k) {
            while(c[current]) current++;
            ll i = current,j = i + k;
            while(j <= m && c[j]) j += k;
            a[i]=a[j]=k;
            c[i]=c[j]=1;
        }    
        for(ll i = 1;i <= m; ++i) {
            cout << a[i] << ' ';
        }
        cout << el;
    }
    return 0;
}