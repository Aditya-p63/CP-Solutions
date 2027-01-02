class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> pq;
        set<int> st;

        int n = s.size();

        for (int i = 0; i < n; i++) {
            int ele = s[i] - '0';

            if (ele >= 0 && ele <= 9) {
                st.insert(ele);
            }
        }

        for (auto it : st) {
            pq.push(it);
        }

        int ans = -1, count = 0;

        while (!pq.empty()) {
            if (count == 1) {
                ans = pq.top();
                break;
            }

            pq.pop();
            count++;
        }
        return ans;
    }
};