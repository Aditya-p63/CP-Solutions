class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        set<int> s;
        queue<int> q;

        s.insert(0);
        q.push(0);

        while (!q.empty()) {
            int i = q.front();
            q.pop();

            for (auto x : rooms[i]) {
                if (s.find(x) == s.end()) {
                    s.insert(x);
                    q.push(x);
                }
            }
        }

        return s.size() == n;
    }
};