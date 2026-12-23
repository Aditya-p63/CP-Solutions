#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        vector<int> vis(26, 0);

        for(int i = 0; i < n; ) {
            int j = i;

            while(j < n && s[i] == s[j]) {
                j++;
            }

            int fre = j - i;

            if(fre % 2 == 1) {
                vis[s[i] - 'a'] = 1;
            }

            i = j;
        }

        string ans = "";

        for(int i = 0; i < 26; i++) {
            if(vis[i] == 0)
                ans += (i + 'a');
        }

        cout << ans << endl;
    }
}