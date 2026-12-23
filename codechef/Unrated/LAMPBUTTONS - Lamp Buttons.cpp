#include<bits/stdc++.h>
using namespace std;
#define fast ios::sync_with_stdio(false); cin.tie(NULL);
using ll = long long int;

const ll MOD = 998244353;
const int MAXN = 200005;

ll fact[MAXN], invfact[MAXN], pw2[MAXN];

ll power(ll a, ll b){
    ll res = 1;

    while(b){
        if(b & 1) res = res * a % MOD;

        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

void precompute(){
    fact[0] = 1;
    pw2[0] = 1;

    for(int i = 1; i < MAXN; i++){
        fact[i] = fact[i-1] * i % MOD;
        pw2[i] = pw2[i-1] * 2 % MOD;
    }

    invfact[MAXN-1] = power(fact[MAXN-1], MOD-2);

    for(int i = MAXN-2; i >= 0; i--){
        invfact[i] = invfact[i+1] * (i+1) % MOD;
    }
}

ll nCr(int n, int r){
    if(r < 0 || r > n) return 0;

    return fact[n] * invfact[r] % MOD * invfact[n-r] % MOD;
}

struct DSU{
    vector<int> par, sz;

    DSU(int n){
        par.resize(n);
        sz.assign(n, 1);
        iota(par.begin(), par.end(), 0);
    }

    int find(int x){
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    void unite(int a, int b){
        a = find(a);
        b = find(b);

        if(a == b) return;

        if(sz[a] < sz[b]) swap(a, b);

        par[b] = a;
        sz[a] += sz[b];
    }
};

ll cycleContribution(int L){
    ll q;

    if(L % 2 == 0){
        int r = L / 2;

        q = (ll)L * pw2[L-2] % MOD;

        ll x = (ll)r * nCr(L-1, r-1) % MOD;

        q = (q - x + MOD) % MOD;
    }
    else{
        int r = (L-1) / 2;

        ll x = nCr(L-1, r);

        x = x * ((MOD+1)/2) % MOD;

        q = (pw2[L-2] - x + MOD) % MOD;

        q = q * L % MOD;
    }

    return q;
}

void solve(){
    int n;
    cin >> n;

    vector<int> a(n), indeg(n, 0);

    DSU dsu(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
        a[i]--;

        indeg[a[i]]++;

        dsu.unite(i, a[i]);
    }

    queue<int> q;

    for(int i = 0; i < n; i++){
        if(indeg[i] == 0){
            q.push(i);
        }
    }

    while(!q.empty()){
        int u = q.front();
        q.pop();

        int v = a[u];

        indeg[v]--;

        if(indeg[v] == 0){
            q.push(v);
        }
    }

    vector<int> cycles(n, 0);

    for(int i = 0; i < n; i++){
        if(indeg[i] > 0){
            cycles[dsu.find(i)]++;
        }
    }

    int C = 0;

    for(int i = 0; i < n; i++){
        if(cycles[i] > 0) C++;
    }

    ll ans = 0;

    for(int i = 0; i < n; i++){
        int L = cycles[i];

        if(L == 0) continue;

        int m = dsu.sz[dsu.find(i)];
        int t = m - L;

        ll tree = 0;

        if(t > 0){
            tree = (ll)t * pw2[m-2] % MOD;
        }

        ll cyc = cycleContribution(L);

        cyc = cyc * pw2[t] % MOD;

        ll P = (tree + cyc) % MOD;

        ll other = pw2[n-C-m+1];

        ans = (ans + P * other) % MOD;
    }

    ll total = pw2[n];
    ll possible = pw2[n-C];

    ans = (ans - total + possible + MOD) % MOD;

    cout << ans << '\n';
}

int main(){
    fast

    precompute();

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}