#include<bits/stdc++.h>

using namespace std;
#define fast ios::sync_with_stdio(false);cin.tie(NULL);
using ll = long long int;
int main() {
    fast
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        priority_queue < pair < ll, ll >> pq;


        for (int i = 1; i < n + 1; i++) {
            ll x;
            cin >> x;
            pq.push({
                x,
                i
            });
        }
        ll idx = 1 , sum = 0;
        while(pq.size()>0){
            ll i = pq.top().second;
            pq.pop();
            sum+=abs(idx-i);
            idx = i;
        }
        std::cout << sum << std::endl;

    }
}