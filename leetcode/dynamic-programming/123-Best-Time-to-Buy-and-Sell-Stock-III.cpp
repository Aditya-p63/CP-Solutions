class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<int>> next(2, vector<int>(3, 0));
        vector<vector<int>> curr(2, vector<int>(3, 0));

        for (int i = n - 1; i >= 0; i--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int transaction = 1; transaction >= 0; transaction--) {

                    if (buy) {
                        curr[buy][transaction] = max(
                            -prices[i] + next[0][transaction],
                            next[1][transaction]
                        );
                    }
                    else {
                        curr[buy][transaction] = max(
                            prices[i] + next[1][transaction + 1],
                            next[0][transaction]
                        );
                    }
                }
            }

            next = curr;
        }

        return next[1][0];
    }
};