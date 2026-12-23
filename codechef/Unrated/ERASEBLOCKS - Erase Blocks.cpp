
#include<bits/stdc++.h>
using namespace std;
#define fast ios::sync_with_stdio(false); cin.tie(NULL);
using ll = long long int ;

int main(){
    fast

    int t;
    cin >> t;

    while(t--){
        ll n;
        cin >> n;

        string s;
        cin >> s;

        ll total = n * (n + 1) / 2;

        ll freq[3] = {1, 0, 0};

        ll pref = 0;
        ll losing = 0;

        for(int i = 1; i < n; i++){

            if(s[i] != s[i-1]){
                pref++;
            }

            losing += freq[(pref + 2) % 3];

            freq[pref % 3]++;
        }

        cout << total - losing << '\n';
    }

    return 0;
}
