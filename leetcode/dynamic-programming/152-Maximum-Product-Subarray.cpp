class Solution {
public:
    int maxProduct(vector<int>& arr) {
        // code here
        int n = arr.size();
        int ans = INT_MIN, pre = 1, suf = 1;
        for (int i = 0; i < n; i++) {
            if (pre == 0)
                pre = 1;
            if (suf == 0)
                suf = 1;
            pre = pre * arr[i];
            suf = suf * arr[n-i-1];
            ans = max({ans, pre, suf});
        }
        return ans;
    }
};