#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    std::cin >> t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans = 0;
        if(s[0]=='1') ans++;
        for(int i = 1; i < n; i++){
            if(s[i]=='1' && s[i-1]=='1') ans+=2;
            else if(s[i]=='1') ans++;
        }
        std::cout << ans << std::endl;
    }
}
